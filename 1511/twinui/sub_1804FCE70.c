/*
 * XREFs of sub_1804FCE70 @ 0x1804FCE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1804FC21C @ 0x1804FC21C (sub_1804FC21C.c)
 *     sub_1804FC6B4 @ 0x1804FC6B4 (sub_1804FC6B4.c)
 *     sub_1804FC8CC @ 0x1804FC8CC (sub_1804FC8CC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804FCE70(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 57) || !*(_BYTE *)(a1 + 56) )
    {
      v9 = 0LL;
      v4 = sub_1800B7950(&v9, (__int64)dword_180625BC8, a2, 2);
      if ( v4 >= 0 )
      {
        v8 = 0LL;
        v4 = sub_1800B7950(&v8, (__int64)&xmmword_1805F0A38, a1, 2);
        if ( v4 >= 0 )
        {
          sub_1800B7AE8(&v6, &v9);
          sub_1800B7AE8(&v7, &v8);
          v4 = sub_1804FC21C();
          sub_1804FC6B4(&v6);
        }
        sub_1800D9E60(&v8);
      }
      sub_1800D9E60(&v9);
    }
    else
    {
      return (unsigned int)sub_1804FC8CC(a1 + 64, a2, a3);
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v4;
}
