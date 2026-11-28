/*
 * XREFs of sub_180330430 @ 0x180330430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 *     sub_18032DA9C @ 0x18032DA9C (sub_18032DA9C.c)
 *     sub_1803985F4 @ 0x1803985F4 (sub_1803985F4.c)
 */

void __fastcall sub_180330430(
        __int64 a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rax
  bool v10; // zf
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+38h] [rbp-29h] BYREF
  int v15; // [rsp+3Ch] [rbp-25h] BYREF
  __int128 v16; // [rsp+40h] [rbp-21h]
  __int128 v17; // [rsp+50h] [rbp-11h]
  __int128 v18; // [rsp+60h] [rbp-1h]
  _OWORD v19[3]; // [rsp+78h] [rbp+17h] BYREF
  HDC v20; // [rsp+C0h] [rbp+5Fh] BYREF
  const struct tagRECT *v21; // [rsp+D0h] [rbp+6Fh] BYREF

  v21 = a4;
  v20 = a2;
  if ( a6 )
  {
    DirectUI::Element::Paint((DirectUI::Element *)a1, a2, a3, a4, a5, a6);
  }
  else
  {
    v7 = sub_18004C034(a1, 0);
    v8 = sub_1802CA944();
    v14 = sub_1803985F4(v8, v7);
    v9 = sub_180140BA4(0x238u);
    *(_QWORD *)&v16 = a1;
    v10 = *(_QWORD *)(a1 + 232) == 0LL;
    v15 = v9 | 0xFF000000;
    LOBYTE(a6) = byte_18075D5C9;
    *((_QWORD *)&v16 + 1) = &v21;
    *(_QWORD *)&v17 = &v20;
    *((_QWORD *)&v17 + 1) = &a6;
    *(_QWORD *)&v18 = &v14;
    *((_QWORD *)&v18 + 1) = &v15;
    v11 = 1;
    v19[0] = v16;
    v19[1] = v17;
    v19[2] = v18;
    if ( !v10 )
    {
      v12 = 0;
      do
      {
        if ( v12 >= *(_DWORD *)(a1 + 220) )
          break;
        v13 = *(_QWORD *)(a1 + 232) + 16LL * v12;
        if ( *(_DWORD *)v13 == 1 )
          v11 = sub_18032DA9C((__int64)v19, (unsigned int *)(v13 + 4), (__int64 *)(v13 + 8));
        ++v12;
      }
      while ( v11 );
    }
  }
}
