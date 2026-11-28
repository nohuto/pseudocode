/*
 * XREFs of sub_1804830B0 @ 0x1804830B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041059C @ 0x18041059C (sub_18041059C.c)
 */

__int64 __fastcall sub_1804830B0(__int64 a1, _BYTE *a2)
{
  int v2; // ebx
  __int64 v4; // rsi
  int v5; // eax
  __int64 v7[5]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE **v8; // [rsp+50h] [rbp+8h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 32);
  v8 = &v9;
  v7[1] = (__int64)&v9;
  v7[2] = (__int64)&v8;
  v7[0] = a1;
  if ( v2 >= 0 )
  {
    v5 = sub_18041059C(v7);
    v2 = v5;
    if ( *(_DWORD *)(a1 + 52) != *(_DWORD *)(v4 + 88) )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v5 < 0 )
      {
        RoTransformError((unsigned int)v5, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        **v8 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v2, 0LL);
  }
  return (unsigned int)v2;
}
