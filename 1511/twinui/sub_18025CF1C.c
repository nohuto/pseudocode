/*
 * XREFs of sub_18025CF1C @ 0x18025CF1C
 * Callers:
 *     sub_180244D40 @ 0x180244D40 (sub_180244D40.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_18025CF1C(__int64 a1, unsigned int a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A650);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 64), &v7);
  *(_DWORD *)(a1 + 96) = a2;
  *(_BYTE *)(a1 + 106) = 0;
  v4 = sub_18013FA7C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch");
  v5 = v4;
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &unk_18065A800, a2, v4);
  sub_180133920(&v7);
  return v5;
}
