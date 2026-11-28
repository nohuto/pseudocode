/*
 * XREFs of ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800DE47C
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D9830 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800DA9B8 (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800DDDB4 (-_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z.c)
 *     ?_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z @ 0x1800DEF70 (-_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_GetLegacyViewOptions(HDPA *this, int a2, struct tagVIEWOPTION *a3, int *a4)
{
  INT_PTR v4; // r12
  struct tagVIEWOPTION *v6; // rbx
  unsigned int v8; // ebp
  int v9; // r15d
  bool IsViewActive; // al
  bool v11; // di
  PVOID Ptr; // rax
  CDisplayData *v13; // rcx
  unsigned __int16 *ViewOptionText; // rax
  CDisplayData *v15; // rcx
  unsigned __int16 *v16; // rax
  CDisplayData *v17; // rcx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rax
  bool IsPrimaryView; // [rsp+30h] [rbp-48h]

  v4 = a2;
  v6 = a3;
  v8 = 0;
  IsPrimaryView = CDisplayData::IsPrimaryView(this, a2);
  v9 = 0;
  IsViewActive = CDisplayData::_IsViewActive((CDisplayData *)this, v4, 0);
  v11 = IsViewActive;
  if ( *a4 >= 6 )
  {
    if ( IsViewActive
      && (Ptr = g_pfn_DPA_GetPtr(this[19], v4),
          (*(int (__fastcall **)(PVOID, __int64))(*(_QWORD *)Ptr + 160LL))(Ptr, 1LL) > 1) )
    {
      ViewOptionText = CDisplayData::_GetViewOptionText(v13, 0x145u, -1, -1);
      CDisplayData::_FillViewOption((CDisplayData *)this, (__int64)v6, 4LL, (__int64)ViewOptionText, -1, -1);
      v9 = 1;
      if ( !IsPrimaryView )
      {
        v16 = CDisplayData::_GetViewOptionText(v15, 0x141u, -1, -1);
        v9 = 2;
        CDisplayData::_FillViewOption((CDisplayData *)this, (__int64)v6 + 24, 2LL, (__int64)v16, v4, -1);
      }
    }
    else
    {
      if ( !GetSystemMetrics(88) )
      {
        v18 = CDisplayData::_GetViewOptionText(v17, 0x13Du, v4, -1);
        v6 = a3;
        CDisplayData::_FillViewOption((CDisplayData *)this, (__int64)a3, v11 ? 4 : 0, (__int64)v18, v4, -1);
        v9 = 1;
      }
      if ( !IsPrimaryView )
      {
        v19 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v9), 0x141u, -1, -1);
        CDisplayData::_FillViewOption((CDisplayData *)this, (__int64)v6 + 24 * v9++, v11 ? 2 : 4, (__int64)v19, v4, -1);
      }
    }
  }
  else
  {
    v8 = 1;
  }
  *a4 = v9;
  return v8;
}
