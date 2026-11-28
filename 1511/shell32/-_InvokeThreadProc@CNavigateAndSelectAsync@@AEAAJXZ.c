/*
 * XREFs of ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x1803AEE64
 * Callers:
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x1803AF3E0 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UnMarshalFromGIT @ 0x180128030 (UnMarshalFromGIT.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x1803AEF24 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::_InvokeThreadProc(CNavigateAndSelectAsync *this)
{
  int v2; // esi
  CNavigateAndSelectAsync *v3; // rcx
  struct IShellItem *v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellBrowser *v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = UnMarshalFromGIT(*((_DWORD *)this + 1), (__int64)&GUID_000214e2_0000_0000_c000_000000000046, &v6);
  if ( v2 >= 0 )
  {
    v2 = UnMarshalFromGIT(*((_DWORD *)this + 2), (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5);
    if ( v2 >= 0 )
    {
      v2 = CNavigateAndSelectAsync::_NavAndSelect(v3, v6, v5);
      ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
    }
    ((void (__fastcall *)(struct IShellBrowser *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v2;
}
