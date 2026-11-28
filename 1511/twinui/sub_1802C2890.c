/*
 * XREFs of sub_1802C2890 @ 0x1802C2890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802C11D0 @ 0x1802C11D0 (sub_1802C11D0.c)
 *     sub_1802C46AC @ 0x1802C46AC (sub_1802C46AC.c)
 */

__int64 __fastcall sub_1802C2890(RTL_SRWLOCK *a1, __int64 a2, bool *a3)
{
  int v5; // ebx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  *a3 = 0;
  LODWORD(v9) = sub_1802C11D0((__int64)a1);
  v5 = v9;
  if ( (int)v9 >= 0 )
  {
    sub_18020F848((__int64)v7, a1 + 19, &v9);
    v5 = v9;
    if ( (int)v9 >= 0 )
    {
      v5 = sub_1802C46AC(&a1[8], &v8, &v9);
      if ( v5 >= 0 )
        *a3 = v9 != 0;
    }
    if ( v7[0] )
    {
      if ( *(_DWORD *)v7[0] == 1 )
        --*(_DWORD *)(v7[0] + 8LL);
      else
        ReleaseSRWLockShared((PSRWLOCK)(v7[0] + 8LL));
    }
  }
  return (unsigned int)v5;
}
