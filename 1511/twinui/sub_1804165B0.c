/*
 * XREFs of sub_1804165B0 @ 0x1804165B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180262394 @ 0x180262394 (sub_180262394.c)
 */

__int64 __fastcall sub_1804165B0(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 v5; // rsi
  int v6; // eax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  _DWORD *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8[0] = a1;
  *a3 = 0;
  v4 = *(_DWORD *)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 64);
  v8[1] = &v9;
  v8[2] = &v10;
  if ( v4 >= 0 )
  {
    v6 = sub_180262394((__int64)v8);
    v4 = v6;
    if ( *(_DWORD *)(a1 + 76) != *(_DWORD *)(v5 + 112) )
    {
      *(_DWORD *)(a1 + 72) = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError((unsigned int)v6, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        *v10 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v4, 0LL);
  }
  return (unsigned int)v4;
}
