/*
 * XREFs of sub_18025D278 @ 0x18025D278
 * Callers:
 *     sub_180245010 @ 0x180245010 (sub_180245010.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_18025D358 @ 0x18025D358 (sub_18025D358.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_18025D278(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AF00);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 24), &v6);
  *(_BYTE *)(a1 + 88) = a2;
  *(_BYTE *)(a1 + 101) = 0;
  v4 = sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch");
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 11739LL, *(unsigned __int8 *)(a1 + 88));
  if ( !a2 )
    sub_18025D358();
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &unk_180659C40, a2, v4);
  sub_180133920(&v6);
  return v4;
}
