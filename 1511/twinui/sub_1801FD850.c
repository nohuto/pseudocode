/*
 * XREFs of sub_1801FD850 @ 0x1801FD850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FC150 @ 0x1801FC150 (sub_1801FC150.c)
 */

__int64 __fastcall sub_1801FD850(__int64 a1)
{
  __int64 v1; // rdi
  signed __int32 v2; // ecx
  int v3; // ebx
  signed __int32 v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF
  signed __int32 v7; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1 - 128;
  v2 = *(_DWORD *)(a1 - 128 + 40);
  v5 = -2;
  _InterlockedCompareExchange(&v5, v2, -2);
  if ( v5 == 3 )
  {
    sub_1801FC150(v1, &v7);
    v3 = v7;
  }
  else
  {
    if ( v5 != 1 )
    {
      v3 = -2147483634;
      RoOriginateError(2147483662LL, 0LL);
      return (unsigned int)v3;
    }
    v3 = 0;
  }
  v6 = v3;
  if ( v3 >= 0 )
  {
    sub_1801FC150(v1, &v6);
    return (unsigned int)v6;
  }
  return (unsigned int)v3;
}
