/*
 * XREFs of sub_1802C49D0 @ 0x1802C49D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802C122C @ 0x1802C122C (sub_1802C122C.c)
 *     sub_1802C2420 @ 0x1802C2420 (sub_1802C2420.c)
 */

__int64 __fastcall sub_1802C49D0(__int64 a1, bool *a2)
{
  unsigned int v4; // ebx
  bool v5; // zf
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  *a2 = 0;
  sub_18020F848((__int64)v7, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 56) + 152LL), &v8);
  v4 = v8;
  if ( v8 >= 0 )
  {
    v8 = sub_1802C122C(a1);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( v9 )
      {
        sub_1802C2420(*(_QWORD *)(a1 + 56) + 64LL, &v9);
        v4 = v8;
        v5 = v9 == 0;
        *(_QWORD *)(a1 + 64) = v9;
        *a2 = !v5;
      }
      else
      {
        v4 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
    }
  }
  if ( v7[0] )
  {
    if ( *(_DWORD *)v7[0] == 1 )
      --*(_DWORD *)(v7[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v7[0] + 8LL));
  }
  return v4;
}
