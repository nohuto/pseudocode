/*
 * XREFs of sub_18034D958 @ 0x18034D958
 * Callers:
 *     sub_18034D630 @ 0x18034D630 (sub_18034D630.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18034DC3C @ 0x18034DC3C (sub_18034DC3C.c)
 */

__int64 __fastcall sub_18034D958(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  int v4; // ebx
  unsigned __int64 i; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // r8
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF
  const WCHAR *v20; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v21[4]; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  for ( i = 0LL; i < a4[1]; ++i )
  {
    v10 = *a4;
    v11 = 0LL;
    memset(v21, 0, 24);
    v12 = 32 * i;
    v4 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, *(_DWORD *)(v10 + 32 * i + 20), (__int64)a3, &v20, &v19) )
    {
      v13 = sub_1800C58B0((__int64)v21, (__int64)v20, (unsigned __int16)v19);
      v11 = v21[0];
      v4 = v13;
    }
    if ( v4 < 0 )
      goto LABEL_22;
    v14 = 0LL;
    if ( a3 )
    {
      v4 = -2147024809;
      v15 = *(_DWORD *)(v12 + *a4);
      v16 = 0;
      if ( v15 == 29 )
      {
        v16 = 3;
      }
      else if ( v15 != 30 )
      {
        if ( v15 == 31 )
        {
          v16 = 1;
        }
        else
        {
          if ( v15 == 32 )
          {
            v16 = 2;
            v4 = 0;
          }
          if ( v4 < 0 )
            goto LABEL_22;
        }
      }
      if ( *a3 == v16 )
        v14 = 8LL;
    }
    v17 = i == 0;
    if ( i == a4[1] - 1 )
      v17 = 2;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v17 |= 4u;
    v4 = sub_18034DC3C(a1, a2, v14, (unsigned int)(i + 2000), *(_DWORD *)(v12 + *a4), v11, v17);
LABEL_22:
    sub_1800C57DC((__int64)v21);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  return (unsigned int)v4;
}
