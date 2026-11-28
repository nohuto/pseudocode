/*
 * XREFs of sub_18025CFBC @ 0x18025CFBC
 * Callers:
 *     sub_180244EC0 @ 0x180244EC0 (sub_180244EC0.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_18025CFBC(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065ACA0);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 32), &v7);
  v4 = a2;
  *(_BYTE *)(a1 + 89) = a2;
  *(_BYTE *)(a1 + 102) = 0;
  v5 = sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch");
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 12409LL, *(unsigned __int8 *)(a1 + 89));
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &unk_180659540, v4, v5);
  sub_180133920(&v7);
  return v5;
}
