/*
 * XREFs of ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18007C6F8
 * Callers:
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18007C858 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800F5220 (-IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002B9C0 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_AdjustLayout(IUnknown **this, struct IUnknown *a2, struct IUnknown **a3, bool *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT v10; // eax
  bool v11; // al
  unsigned int v12; // edi
  HRESULT v13; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  void *v17; // [rsp+40h] [rbp-28h] BYREF
  int v18; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v18 = 1;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
    v10 = CStreamWithLayoutType::QueryInterface(
            (CStreamWithLayoutType *)a2,
            &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
            &v17);
  else
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
            a2,
            &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
            &v17);
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v11 = v18 == 3 || v18 > 14 && v18 <= 18;
  if ( a4 )
    *a4 = v11;
  v12 = !v11;
  v13 = IUnknown_QueryService(this[12], &IID_ILayoutModifier, &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e, &ppvOut);
  if ( v13 < 0 )
  {
    v13 = CoCreateInstance(&CLSID_CommonLayoutModifier, 0LL, 1u, &GUID_d783f427_3c66_4cff_87b6_b0db2305736c, &ppv);
    if ( v13 < 0 )
      return (unsigned int)v13;
    v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v12);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
              ppv,
              &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e,
              &ppvOut);
  }
  else
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, LPVOID *))ppvOut)(
           ppvOut,
           &GUID_d783f427_3c66_4cff_87b6_b0db2305736c,
           &ppv) < 0 )
      goto LABEL_12;
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v12);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_12:
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IUnknown **))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            a2,
            a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v13;
}
