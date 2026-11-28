/*
 * XREFs of sub_180502D60 @ 0x180502D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AA36C @ 0x1802AA36C (sub_1802AA36C.c)
 */

__int64 __fastcall sub_180502D60(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  __int64 v4; // rsi
  int v5; // eax
  _QWORD *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 72);
  v4 = *(_QWORD *)(a1 + 64);
  v7[0] = (_QWORD *)a1;
  v7[1] = &v8;
  if ( v2 >= 0 )
  {
    v5 = sub_1802AA36C(v7);
    v2 = v5;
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
    RoOriginateError((unsigned int)v2, 0LL);
  }
  return (unsigned int)v2;
}
