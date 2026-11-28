/*
 * XREFs of sub_18034E760 @ 0x18034E760
 * Callers:
 *     sub_180321648 @ 0x180321648 (sub_180321648.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18034E314 @ 0x18034E314 (sub_18034E314.c)
 */

__int64 __fastcall sub_18034E760(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rsi

  v2 = 0;
  *a2 = 0LL;
  v5 = sub_180056694(0x28uLL);
  v6 = v5;
  if ( v5 )
    sub_18034E314(v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(*v6 + 8LL))(v6, a1);
    *a2 = v6 + 4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
