/*
 * XREFs of sub_1804220E0 @ 0x1804220E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804104C8 @ 0x1804104C8 (sub_1804104C8.c)
 */

__int64 __fastcall sub_1804220E0(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rsi
  int v5; // eax
  _QWORD *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7[0] = (_QWORD *)a1;
  *a2 = 0;
  v3 = *(_DWORD *)(a1 + 72);
  v4 = *(_QWORD *)(a1 + 56);
  v7[1] = &v8;
  if ( v3 >= 0 )
  {
    v5 = sub_1804104C8(v7);
    v3 = v5;
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v4 + 112) )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v5 < 0 )
      {
        RoTransformError((unsigned int)v5, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        *v8 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
