/*
 * XREFs of sub_1802F3A00 @ 0x1802F3A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F3E58 @ 0x1802F3E58 (sub_1802F3E58.c)
 *     sub_1802F3E98 @ 0x1802F3E98 (sub_1802F3E98.c)
 *     sub_1802F3F78 @ 0x1802F3F78 (sub_1802F3F78.c)
 */

__int64 __fastcall sub_1802F3A00(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v6; // ebp
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  v6 = a2;
  sub_1802F3F78(a1, a2);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 72), &v9);
  if ( !*(_DWORD *)(a1 + 80) )
  {
    if ( a4 < 0 || (int)sub_1802F3E98(a1) < 0 )
      *(_DWORD *)(a1 + 80) = 2;
    else
      *(_DWORD *)(a1 + 80) = 1;
  }
  sub_180133920(&v9);
  if ( (unsigned __int8)sub_1802F3E58(a1, 2LL) )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
      *(_QWORD *)(a1 + 48),
      v6,
      a3,
      (unsigned int)a4);
  return 0LL;
}
