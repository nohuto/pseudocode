/*
 * XREFs of ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180044B4C
 * Callers:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180085320 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1802AB690 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetFolder(CDefView *this, struct IShellItemArray **a2)
{
  __int64 result; // rax
  struct IShellItemArray *v5; // rdi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 133) )
  {
    result = STORAGE_SHCreateShellItemArrayFromShellItem(
               *((_QWORD *)this + 91),
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v6);
    if ( (int)result < 0 )
      return result;
    *((_QWORD *)this + 133) = v6;
  }
  v5 = (struct IShellItemArray *)*((_QWORD *)this + 133);
  *a2 = v5;
  ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->AddRef)(v5);
  return 0LL;
}
