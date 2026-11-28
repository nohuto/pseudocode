/*
 * XREFs of sub_1804CEB30 @ 0x1804CEB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1804CD6A4 @ 0x1804CD6A4 (sub_1804CD6A4.c)
 */

__int64 __fastcall sub_1804CEB30(__int64 a1, HSTRING *a2)
{
  int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 40), &v6);
  if ( *(_BYTE *)(a1 + 48) || (v4 = sub_1804CD6A4(a1 - 40), v4 >= 0) )
    v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 64), a2);
  sub_180133920(&v6);
  return (unsigned int)v4;
}
