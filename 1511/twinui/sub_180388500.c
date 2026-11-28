/*
 * XREFs of sub_180388500 @ 0x180388500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180388500(_QWORD *a1, char a2)
{
  __int64 v2; // r14

  v2 = a1[2];
  *a1 = off_18067C5E0;
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(
      v2,
      &xmmword_1805EE448,
      -1LL,
      0LL);
  sub_180008184(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
