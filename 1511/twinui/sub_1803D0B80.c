/*
 * XREFs of sub_1803D0B80 @ 0x1803D0B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FC150 @ 0x1801FC150 (sub_1801FC150.c)
 */

__int64 __fastcall sub_1803D0B80(__int64 a1, _DWORD *a2)
{
  signed __int32 v3; // r8d
  __int64 v4; // rcx
  int v6; // ebx
  signed __int32 v8; // [rsp+30h] [rbp+8h] BYREF
  signed __int32 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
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
  {
    v6 = 0;
    *a2 = *(_DWORD *)(a1 + 112);
  }
  return (unsigned int)v6;
}
