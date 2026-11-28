/*
 * XREFs of sub_18025D12C @ 0x18025D12C
 * Callers:
 *     sub_180244FA0 @ 0x180244FA0 (sub_180244FA0.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_180250714 @ 0x180250714 (sub_180250714.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_18025D12C(__int64 a1, unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659920);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v7);
  *(_BYTE *)(a1 + 92) = a2;
  *(_BYTE *)(a1 + 105) = 0;
  v4 = sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch");
  sub_180133920(&v7);
  if ( v4 >= 0 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 72), &v7);
    if ( a2 )
    {
      if ( *(_BYTE *)(a1 + 100) )
      {
        v4 = sub_180250714(v5);
        if ( v4 >= 0 )
        {
          v4 = sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch");
          if ( v4 >= 0 )
            *(_BYTE *)(a1 + 100) = 0;
        }
      }
    }
    else if ( !*(_BYTE *)(a1 + 100) )
    {
      v4 = sub_180250714(v5);
      if ( v4 >= 0 )
      {
        v4 = sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch");
        if ( v4 >= 0 )
          *(_BYTE *)(a1 + 100) = 1;
      }
    }
    sub_180133920(&v7);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &unk_18065A210, a2, (unsigned int)v4);
  return (unsigned int)v4;
}
