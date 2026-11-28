/*
 * XREFs of sub_1802C70D0 @ 0x1802C70D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180210AF8 @ 0x180210AF8 (sub_180210AF8.c)
 *     sub_1802C10DC @ 0x1802C10DC (sub_1802C10DC.c)
 */

__int64 __fastcall sub_1802C70D0(__int64 a1, bool *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  *a2 = 0;
  sub_180210AF8(a1 + 56, (__int64)&v8);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v6 = sub_1802C10DC(a1, v4, v5);
    if ( v6 >= 0 )
      *a2 = *(_QWORD *)(a1 + 80) != 0LL;
  }
  if ( v8 )
  {
    if ( *(_DWORD *)v8 == 1 )
      *(_DWORD *)(v8 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v8 + 8));
  }
  return (unsigned int)v6;
}
