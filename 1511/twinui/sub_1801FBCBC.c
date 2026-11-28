/*
 * XREFs of sub_1801FBCBC @ 0x1801FBCBC
 * Callers:
 *     sub_180201800 @ 0x180201800 (sub_180201800.c)
 *     sub_180201850 @ 0x180201850 (sub_180201850.c)
 *     sub_180422710 @ 0x180422710 (sub_180422710.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FBCBC(__int64 a1)
{
  signed __int32 v1; // ecx
  __int64 result; // rax
  signed __int32 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 40);
  v3 = -2;
  _InterlockedCompareExchange(&v3, v1, -2);
  if ( v3 == 4 )
  {
    RoOriginateError(2147483662LL, 0LL);
    return 2147483662LL;
  }
  else
  {
    result = 0LL;
    if ( v3 == -1 )
      return 2147483673LL;
  }
  return result;
}
