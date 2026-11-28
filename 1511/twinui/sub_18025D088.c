/*
 * XREFs of sub_18025D088 @ 0x18025D088
 * Callers:
 *     sub_180244E50 @ 0x180244E50 (sub_180244E50.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_18025D088(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658C20);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 40), &v7);
  *(_BYTE *)(a1 + 90) = a2;
  *(_BYTE *)(a1 + 103) = 0;
  v4 = sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch");
  v5 = v4;
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &unk_18065B130, a2, v4);
  sub_180133920(&v7);
  return v5;
}
