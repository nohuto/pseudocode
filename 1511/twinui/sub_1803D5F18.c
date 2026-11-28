/*
 * XREFs of sub_1803D5F18 @ 0x1803D5F18
 * Callers:
 *     sub_1803D6C4C @ 0x1803D6C4C (sub_1803D6C4C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D3CF0 @ 0x1803D3CF0 (sub_1803D3CF0.c)
 *     sub_1803D8B70 @ 0x1803D8B70 (sub_1803D8B70.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D5F18(_QWORD **a1)
{
  unsigned int v2; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = 1;
  sub_1803D3CF0(&v6, &v5);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *, __int64))(*(_QWORD *)**a1 + 72LL))(**a1, a1[1], v6);
    v2 = 0;
  }
  else
  {
    v2 = -2147024882;
    sub_1800E45D0((int)retaddr, 343, (int)"internal\\shell\\inc\\chaininghelpers.h", -2147024882);
  }
  if ( v6 )
    sub_1803D8B70(v6);
  return v2;
}
