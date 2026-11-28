/*
 * XREFs of ?GetSubQueries@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180290A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::GetSubQueries(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  _DWORD *v4; // rax
  int v6; // ebx
  unsigned int *v7; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (_DWORD *)*((_QWORD *)this + 20);
  v6 = -2147467259;
  if ( v4 )
    LODWORD(v4) = *v4;
  if ( (_DWORD)v4 )
  {
    v7 = (unsigned int *)*((_QWORD *)this + 20);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0LL;
    v6 = STORAGE_SHCreateShellItemArrayFromIDLists(v8, *((_QWORD *)v7 + 1), &v10);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v10)(v10, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v6;
}
