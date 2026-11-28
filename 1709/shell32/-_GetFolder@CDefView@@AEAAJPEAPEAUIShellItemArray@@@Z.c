/*
 * XREFs of ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180014D84
 * Callers:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053ED0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1801C2940 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFolder(CDefView *this, struct IShellItemArray **a2)
{
  struct IShellItemArray *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 133) )
    goto LABEL_2;
  result = STORAGE_SHCreateShellItemArrayFromShellItem(
             *((_QWORD *)this + 91),
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v6);
  if ( (int)result >= 0 )
  {
    *((_QWORD *)this + 133) = v6;
LABEL_2:
    v4 = (struct IShellItemArray *)*((_QWORD *)this + 133);
    *a2 = v4;
    ((void (__fastcall *)(struct IShellItemArray *))v4->lpVtbl->AddRef)(v4);
    return 0LL;
  }
  return result;
}
