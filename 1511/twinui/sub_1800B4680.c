/*
 * XREFs of sub_1800B4680 @ 0x1800B4680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B43B4 @ 0x1800B43B4 (sub_1800B43B4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B4680(
        RTL_SRWLOCK *a1,
        IUnknown *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        _OWORD *a7)
{
  _OWORD *v7; // rbp
  int v11; // esi
  __int64 v12; // rdi

  v7 = a7;
  a7 = 0LL;
  *v7 = xmmword_1805EE448;
  v11 = sub_1800B43B4(a1, a2, &a7);
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(_OWORD *, IUnknown *, __int64, _QWORD, __int64, int, _OWORD *))(*(_QWORD *)a7 + 24LL))(
            a7,
            a2,
            a3,
            a4,
            a5,
            a6,
            v7);
  v12 = (__int64)a7;
  if ( a7 )
  {
    a7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v11;
}
