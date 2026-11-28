/*
 * XREFs of ?GetVisibleItem@CDefView@@UEAAJHHPEAH@Z @ 0x180281910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetVisibleItem(CDefView *this, __int64 a2, int a3, int *a4)
{
  __int64 v4; // rcx
  __int64 v6; // r9

  *a4 = -1;
  v4 = *((_QWORD *)this + 151);
  v6 = 2LL;
  if ( a3 )
    v6 = 3LL;
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int *))(*(_QWORD *)v4 + 256LL))(
             v4,
             a2,
             0LL,
             v6,
             a4);
  else
    return 2147500037LL;
}
