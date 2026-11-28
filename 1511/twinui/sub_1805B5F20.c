/*
 * XREFs of sub_1805B5F20 @ 0x1805B5F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805B15BC @ 0x1805B15BC (sub_1805B15BC.c)
 */

__int64 __fastcall sub_1805B5F20(__int64 a1)
{
  bool v2; // zf
  BOOL v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *(_QWORD *)(a1 + 400) == 0LL;
  v7[0] = &SystemTimeAsFileTime;
  v3 = 1;
  v7[1] = a1 - 32;
  v9 = v7;
  v10 = (__int64 *)&v9;
  if ( !v2 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 388) )
        break;
      v5 = *(_QWORD *)(a1 + 400);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = sub_1805B15BC(&v10, (unsigned int *)(v5 + 4 + 24 * v4), (__int64 *)(v5 + 8 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return 0LL;
}
