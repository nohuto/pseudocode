/*
 * XREFs of ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x1800B98A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IncludeItem(CDefView *this, struct IChildId *a2, int *a3)
{
  int v3; // edi
  __int64 *v4; // rbx
  __int64 *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rax
  char *v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rax

  *a3 = 1;
  v3 = 0;
  v4 = (__int64 *)*((_QWORD *)this + 28);
  if ( v4 )
  {
    v12 = (char *)*((_QWORD *)this + 23);
    if ( !v12 )
      v12 = (char *)this - 336;
    v13 = *v4;
    v14 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    *a3 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(v13 + 40))(*((_QWORD *)this + 28), v12, v14) != 1;
  }
  v8 = (__int64 *)*((_QWORD *)this + 64);
  if ( v8 && *a3 )
  {
    v9 = *v8;
    v10 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(v9 + 24))(
                   v8,
                   *((_QWORD *)this + 25),
                   0LL,
                   v10) != 1;
    *a3 = v3;
  }
  return 0LL;
}
