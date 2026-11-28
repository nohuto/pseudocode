/*
 * XREFs of sub_1804225D0 @ 0x1804225D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 */

__int64 __fastcall sub_1804225D0(__int64 a1, _DWORD *a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  v6 = 0;
  sub_18020F848((__int64)v5, (RTL_SRWLOCK *)(a1 + 72), &v6);
  if ( v6 >= 0 )
    *a2 = *(_DWORD *)(a1 + 40);
  if ( v5[0] )
  {
    if ( *(_DWORD *)v5[0] == 1 )
      --*(_DWORD *)(v5[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v5[0] + 8LL));
  }
  return (unsigned int)v6;
}
