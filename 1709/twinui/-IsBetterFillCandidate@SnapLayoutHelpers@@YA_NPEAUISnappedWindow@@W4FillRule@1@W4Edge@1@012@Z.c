/*
 * XREFs of ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1803F1B08
 * Callers:
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1803F0EE4 (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SnapLayoutHelpers::IsBetterFillCandidate(
        ISnappedWindow *pWindow1,
        unsigned int fillRule1,
        SnapLayoutHelpers::Edge edge1,
        ISnappedWindow *pWindow2,
        unsigned int fillRule2)
{
  unsigned int v5; // edi
  bool v9; // r8
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  bool v13; // zf
  bool v14; // sf
  bool v15; // of
  bool v16; // sf
  bool v17; // of
  const SnapLayoutHelpers::FillRule *v18; // rdx
  int v19; // eax
  int v20; // ecx
  Geometry::CRect rcWindowPos2; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect rcWindowPos1; // [rsp+30h] [rbp-20h] BYREF

  v5 = 0;
  v9 = pWindow1 == 0LL;
  if ( !pWindow1 )
    return v9;
  if ( fillRule1 != fillRule2 )
  {
    v18 = SnapLayoutHelpers::s_FillRulePreferences;
    v19 = -1;
    v20 = -1;
    do
    {
      if ( v19 != -1 && v20 != -1 )
        break;
      if ( *v18 == fillRule1 )
        v19 = v5;
      if ( *v18 == fillRule2 )
        v20 = v5;
      ++v5;
      ++v18;
    }
    while ( v5 < 5 );
    v17 = __OFSUB__(v19, v20);
    v16 = v19 - v20 < 0;
    return v16 ^ v17;
  }
  ((void (__fastcall *)(ISnappedWindow *, Geometry::CRect *, _QWORD, _QWORD))pWindow1->GetExtendedFramePosition)(
    pWindow1,
    &rcWindowPos1,
    fillRule2,
    fillRule1);
  pWindow2->GetExtendedFramePosition(pWindow2, &rcWindowPos2);
  if ( Geometry::CRect::IsEmpty(&rcWindowPos1) || Geometry::CRect::IsEmpty(&rcWindowPos2) )
    return v9;
  v10 = edge1 - 1;
  if ( !v10 )
  {
    v17 = __OFSUB__(rcWindowPos1.top, rcWindowPos2.top);
    v16 = rcWindowPos1.top - rcWindowPos2.top < 0;
    return v16 ^ v17;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v17 = __OFSUB__(rcWindowPos1.left, rcWindowPos2.left);
    v16 = rcWindowPos1.left - rcWindowPos2.left < 0;
    return v16 ^ v17;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v15 = __OFSUB__(rcWindowPos1.right, rcWindowPos2.right);
    v13 = rcWindowPos1.right == rcWindowPos2.right;
    v14 = rcWindowPos1.right - rcWindowPos2.right < 0;
    return !(v14 ^ v15 | v13);
  }
  if ( v12 == 1 )
  {
    v15 = __OFSUB__(rcWindowPos1.bottom, rcWindowPos2.bottom);
    v13 = rcWindowPos1.bottom == rcWindowPos2.bottom;
    v14 = rcWindowPos1.bottom - rcWindowPos2.bottom < 0;
    return !(v14 ^ v15 | v13);
  }
  return v9;
}
