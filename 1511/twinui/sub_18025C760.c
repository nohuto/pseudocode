/*
 * XREFs of sub_18025C760 @ 0x18025C760
 * Callers:
 *     sub_18023FAD0 @ 0x18023FAD0 (sub_18023FAD0.c)
 *     sub_18023FBB0 @ 0x18023FBB0 (sub_18023FBB0.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180250714 @ 0x180250714 (sub_180250714.c)
 */

__int64 __fastcall sub_18025C760(__int64 a1, _BYTE *a2, _DWORD *a3)
{
  __int64 v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648((RTL_SRWLOCK *)(a1 + 56), &v8);
  *a2 = *(_BYTE *)(a1 + 92);
  *a3 = *(_BYTE *)(a1 + 105) == 0;
  sub_180141DD8(&v8);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 72), &v8);
  if ( *a2 )
  {
    if ( *(_BYTE *)(a1 + 100)
      && (int)sub_180250714(v6) >= 0
      && (int)sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch") >= 0 )
    {
      *(_BYTE *)(a1 + 100) = 0;
    }
  }
  else if ( !*(_BYTE *)(a1 + 100)
         && (int)sub_180250714(v6) >= 0
         && (int)sub_18013FA3C(-2147483647LL, (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch") >= 0 )
  {
    *(_BYTE *)(a1 + 100) = 1;
  }
  sub_180133920(&v8);
  return 0LL;
}
