/*
 * XREFs of sub_1804CE374 @ 0x1804CE374
 * Callers:
 *     sub_1804CB1E0 @ 0x1804CB1E0 (sub_1804CB1E0.c)
 *     sub_1804CC2D8 @ 0x1804CC2D8 (sub_1804CC2D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C863C @ 0x1804C863C (sub_1804C863C.c)
 */

void __fastcall sub_1804CE374(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v3; // [rsp+48h] [rbp+10h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 48), &v3);
  if ( *(_QWORD *)(a1 + 56) )
  {
    v2 = 0LL;
    if ( (int)sub_1804C863C((_QWORD *)(a1 + 56), &v2) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *(_QWORD *)(a1 + 64)) >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 56));
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    sub_180008184(&v2);
  }
  sub_180133920(&v3);
}
