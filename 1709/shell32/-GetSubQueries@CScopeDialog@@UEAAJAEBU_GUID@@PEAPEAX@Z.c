/*
 * XREFs of ?GetSubQueries@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D9960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::GetSubQueries(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  unsigned int *v4; // rdx
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (unsigned int *)*((_QWORD *)this + 20);
  v6 = -2147467259;
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  if ( v7 )
  {
    if ( v4 )
      v8 = *v4;
    else
      v8 = 0LL;
    v6 = STORAGE_SHCreateShellItemArrayFromIDLists(v8, *((_QWORD *)v4 + 1), &v10);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v10)(v10, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v6;
}
