/*
 * XREFs of sub_1802C7170 @ 0x1802C7170
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802C11D0 @ 0x1802C11D0 (sub_1802C11D0.c)
 */

__int64 __fastcall sub_1802C7170(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v7 = sub_1802C11D0(a1);
  v4 = v7;
  if ( v7 >= 0 )
  {
    sub_18020F848((__int64)v6, (RTL_SRWLOCK *)(a1 + 152), &v7);
    v4 = v7;
    if ( v7 >= 0 )
      *a2 = *(_DWORD *)(a1 + 80);
    if ( v6[0] )
    {
      if ( *(_DWORD *)v6[0] == 1 )
        --*(_DWORD *)(v6[0] + 8LL);
      else
        ReleaseSRWLockShared((PSRWLOCK)(v6[0] + 8LL));
    }
  }
  return v4;
}
