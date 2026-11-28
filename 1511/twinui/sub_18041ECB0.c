/*
 * XREFs of sub_18041ECB0 @ 0x18041ECB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FC150 @ 0x1801FC150 (sub_1801FC150.c)
 *     sub_18042186C @ 0x18042186C (sub_18042186C.c)
 */

__int64 __fastcall sub_18041ECB0(__int64 a1)
{
  signed __int32 v1; // edx
  __int64 v3; // r8
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v1 = *(_DWORD *)(a1 - 112);
  v6 = -2;
  _InterlockedCompareExchange(&v6, v1, -2);
  if ( v6 )
  {
    sub_1801FC150(a1 - 152, (volatile signed __int32 *)&v5);
    v3 = v5;
    if ( (v5 & 0x80000000) == 0 )
      v3 = 2147943623LL;
    v5 = v3;
  }
  else
  {
    v3 = v5;
  }
  return sub_18042186C(a1 - 160, 1LL, v3);
}
