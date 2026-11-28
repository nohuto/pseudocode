/*
 * XREFs of sub_180215330 @ 0x180215330
 * Callers:
 *     sub_1802AACB0 @ 0x1802AACB0 (sub_1802AACB0.c)
 *     sub_180422690 @ 0x180422690 (sub_180422690.c)
 * Callees:
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 */

__int64 __fastcall sub_180215330(__int64 a1, _DWORD *a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v6 = 0;
  sub_18020F848((__int64)v5, (RTL_SRWLOCK *)(a1 + 96), &v6);
  if ( v6 >= 0 )
    *a2 = *(_DWORD *)(a1 + 64);
  if ( v5[0] )
  {
    if ( *(_DWORD *)v5[0] == 1 )
      --*(_DWORD *)(v5[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v5[0] + 8LL));
  }
  return (unsigned int)v6;
}
