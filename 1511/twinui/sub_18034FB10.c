/*
 * XREFs of sub_18034FB10 @ 0x18034FB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_180336F10 @ 0x180336F10 (sub_180336F10.c)
 *     sub_180337030 @ 0x180337030 (sub_180337030.c)
 *     sub_18034F080 @ 0x18034F080 (sub_18034F080.c)
 */

__int64 __fastcall sub_18034FB10(__int64 a1, int a2, int *a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-10h] BYREF
  int v18; // [rsp+28h] [rbp-8h]
  int v19; // [rsp+2Ch] [rbp-4h]
  int v20; // [rsp+58h] [rbp+28h] BYREF
  int v21; // [rsp+5Ch] [rbp+2Ch]

  v4 = a2 - 20;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v7 = *(_QWORD *)(a1 + 8);
        v8 = *(_DWORD **)a3;
        LODWORD(v17) = 0;
        v18 = 0;
        v9 = sub_18034F080(v7);
        v6 = sub_180336F10(v9, &v17);
        if ( v6 >= 0 )
          *v8 = v18 - v17;
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 8);
      v11 = *(_DWORD **)a3;
      HIDWORD(v17) = 0;
      v19 = 0;
      v12 = sub_18034F080(v10);
      v6 = sub_180336F10(v12, &v17);
      if ( v6 >= 0 )
        *v11 = v19 - HIDWORD(v17);
    }
  }
  else
  {
    v13 = a3[2];
    v21 = *a3;
    v14 = *(_QWORD *)(a1 + 8);
    v20 = v13;
    v15 = sub_18034F080(v14);
    v6 = sub_180337030(v15, (__int64)&v20, &v17);
    if ( v6 >= 0 )
      return (unsigned int)sub_1802C92F0(v17, *((_QWORD *)a3 + 2));
  }
  return (unsigned int)v6;
}
