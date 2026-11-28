/*
 * XREFs of sub_1804184F0 @ 0x1804184F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804065F0 @ 0x1804065F0 (sub_1804065F0.c)
 */

__int64 __fastcall sub_1804184F0(__int64 a1, int a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  _QWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v9[6]; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+78h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v5 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      *(_DWORD *)(a4 + 4 * v5) = 0;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v11 )
        break;
      a4 = v12;
    }
  }
  v9[0] = a1;
  *a5 = 0;
  v6 = *(_QWORD *)(a1 + 40);
  v8[0] = &a5;
  v8[1] = &v12;
  v9[1] = &v10;
  v9[2] = &v11;
  v9[3] = &v12;
  v9[4] = &a5;
  return sub_1804065F0((unsigned int *)(a1 + 48), v6, (__int64)v9, (__int64)v8);
}
