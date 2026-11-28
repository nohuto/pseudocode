/*
 * XREFs of sub_18049FD8C @ 0x18049FD8C
 * Callers:
 *     sub_18049FAC8 @ 0x18049FAC8 (sub_18049FAC8.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18049FD8C(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, unsigned int a6)
{
  _QWORD *v6; // rsi
  __int64 v10; // rdx
  int v11; // ebx
  unsigned int v12; // ebp
  __int64 v13; // r13
  unsigned __int64 v14; // r9
  const WCHAR *v15; // r8
  void *v16; // r14
  _QWORD *v17; // r8
  __int64 v19; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]

  v21 = a2;
  v6 = (_QWORD *)(a1 + 72);
  v11 = sub_18051ECDC(a1 + 72, a6);
  v12 = 0;
  if ( v11 >= 0 )
  {
    v13 = a5;
    do
    {
      if ( v12 >= a6 )
        break;
      v14 = -1LL;
      v15 = *(const WCHAR **)(v13 + 8LL * v12);
      do
        ++v14;
      while ( v15[v14] );
      v11 = sub_1800B2050(0LL, v10, v15, v14, v19, &pv);
      if ( v11 >= 0 )
      {
        v10 = v6[1];
        v11 = 0;
        v16 = pv;
        if ( v10 != v6[3] || (v11 = sub_18051ECDC(v6, v10 + 1), v11 >= 0) )
        {
          v17 = (_QWORD *)(*v6 + 8 * v6[1]++);
          if ( v17 )
            *v17 = v16;
        }
        if ( v11 < 0 )
          CoTaskMemFree(v16);
      }
      ++v12;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      v11 = sub_1800C58B0(a1 + 40, v21, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v11 >= 0 )
      {
        *(_DWORD *)(a1 + 64) = a3;
        *(_DWORD *)(a1 + 68) = a4;
      }
    }
  }
  return (unsigned int)v11;
}
