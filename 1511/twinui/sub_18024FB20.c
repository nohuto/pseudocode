/*
 * XREFs of sub_18024FB20 @ 0x18024FB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 */

__int64 __fastcall sub_18024FB20(__int64 a1, int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( (qword_18075F640 & 0x10000) != 0 )
    sub_180050F78(a1, &stru_1806590F0, *(const wchar_t **)(a1 + 56), a2);
  v8 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 80), &v9);
  v4 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  v5 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  sub_1801E1330(&v8, v5);
  sub_180133920(&v9);
  if ( v4 && a2 == -2147467260 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  v6 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, *(unsigned int *)(a1 + 48));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}
