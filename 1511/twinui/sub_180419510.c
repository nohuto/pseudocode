/*
 * XREFs of sub_180419510 @ 0x180419510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FC150 @ 0x1801FC150 (sub_1801FC150.c)
 *     sub_180416334 @ 0x180416334 (sub_180416334.c)
 */

__int64 __fastcall sub_180419510(__int64 a1, LPVOID *a2)
{
  signed __int32 v3; // r8d
  __int64 v4; // rcx
  int v6; // ebx
  signed __int32 v8; // [rsp+30h] [rbp+8h] BYREF
  signed __int32 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)(a1 - 88);
  v4 = a1 - 128;
  v8 = -2;
  _InterlockedCompareExchange(&v8, v3, -2);
  if ( v8 == 3 )
  {
    sub_1801FC150(v4, &v9);
    v6 = v9;
  }
  else
  {
    if ( v8 != 1 )
    {
      v6 = -2147483634;
      RoOriginateError(2147483662LL, 0LL);
      return (unsigned int)v6;
    }
    v6 = 0;
  }
  if ( v6 >= 0 )
    return (unsigned int)sub_180416334(a1 + 96, a2);
  return (unsigned int)v6;
}
