/*
 * XREFs of sub_18024F3C0 @ 0x18024F3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 */

__int64 __fastcall sub_18024F3C0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v6 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 72), &v8);
  v3 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1801E1330(&v6, v3);
  *(_BYTE *)(a1 + 80) = 1;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v2 = *(_QWORD *)(a1 + 88);
    v7 = v2;
    sub_180007414(&v7);
  }
  sub_180133920(&v8);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  v4 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, *(unsigned int *)(a1 + 40));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return 0LL;
}
