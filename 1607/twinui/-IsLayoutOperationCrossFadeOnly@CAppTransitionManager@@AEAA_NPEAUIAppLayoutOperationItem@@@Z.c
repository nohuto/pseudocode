/*
 * XREFs of ?IsLayoutOperationCrossFadeOnly@CAppTransitionManager@@AEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x1802B7EB4
 * Callers:
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1802B8220 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAppTransitionManager::IsLayoutOperationCrossFadeOnly(
        CAppTransitionManager *this,
        struct IAppLayoutOperationItem *a2)
{
  char v4; // bl
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  void (__fastcall *v8)(struct IAppLayoutOperationItem *, _QWORD, RECT *); // rax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-28h] BYREF
  RECT rcSrc1; // [rsp+48h] [rbp-18h] BYREF

  v4 = 1;
  if ( !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2) )
    return 0;
  v10 = 0LL;
  if ( *((_QWORD *)this + 23) )
  {
    *(_QWORD *)&rcDst.left = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&rcDst.left);
    if ( (*(int (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, tagRECT *))(*(_QWORD *)a2 + 32LL))(
           a2,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &rcDst) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 23) + 64LL))(
        *((_QWORD *)this + 23),
        *(_QWORD *)&rcDst.left,
        &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
        &v10);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&rcDst.left);
    if ( v10 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10) != 1 )
        goto LABEL_7;
    }
  }
  v6 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2);
  v5 = v10;
  if ( v6 )
  {
    if ( v10 )
      goto LABEL_10;
    v7 = *(_QWORD *)a2;
    *(_QWORD *)&rcSrc1.left = 0LL;
    *(_QWORD *)&rcSrc1.right = 0LL;
    *(_QWORD *)&rcDst.left = 0LL;
    v8 = *(void (__fastcall **)(struct IAppLayoutOperationItem *, _QWORD, RECT *))(v7 + 56);
    *(_QWORD *)&rcDst.right = 0LL;
    v8(a2, 0LL, &rcSrc1);
    (*(void (__fastcall **)(struct IAppLayoutOperationItem *, _QWORD, tagRECT *))(*(_QWORD *)a2 + 72LL))(
      a2,
      0LL,
      &rcDst);
    if ( !Geometry::operator==(&rcSrc1, &rcDst) )
      goto LABEL_7;
  }
  else
  {
    if ( !v10 )
      goto LABEL_8;
    *(_QWORD *)&rcDst.left = 0LL;
    *(_QWORD *)&rcDst.right = 0LL;
    *(_QWORD *)&rcSrc1.left = 0LL;
    *(_QWORD *)&rcSrc1.right = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, RECT *))(*(_QWORD *)v10 + 24LL))(v10, 0LL, &rcSrc1);
    if ( IntersectRect(&rcDst, &rcSrc1, (const RECT *)this + 15) )
    {
LABEL_7:
      v5 = v10;
LABEL_8:
      v4 = 0;
      goto LABEL_9;
    }
  }
  v5 = v10;
LABEL_9:
  if ( v5 )
  {
LABEL_10:
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
