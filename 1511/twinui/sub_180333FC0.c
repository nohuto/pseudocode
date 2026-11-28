/*
 * XREFs of sub_180333FC0 @ 0x180333FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 *     sub_1803335C4 @ 0x1803335C4 (sub_1803335C4.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 */

void __fastcall sub_180333FC0(
        __int64 a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  __int64 v7; // rcx
  int v8; // eax
  bool v9; // zf
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  char v13; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  const struct tagRECT *v17; // [rsp+50h] [rbp-B0h] BYREF
  HDC v18; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int128 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h]
  __int128 v22; // [rsp+90h] [rbp-70h]
  _OWORD v23[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v24[128]; // [rsp+E0h] [rbp-20h] BYREF

  v18 = a2;
  v17 = a4;
  if ( a6 )
  {
    DirectUI::Element::Paint((DirectUI::Element *)a1, a2, a3, a4, a5, a6);
  }
  else
  {
    v14 = sub_1802CA944() != 0;
    v16 = sub_180140BA4(0x1Cu) | 0xFF000000;
    if ( v14 )
      v15 = sub_180140BA4(0xDBu) | 0xFF000000;
    else
      v15 = 0;
    v13 = byte_18075D5C9;
    v8 = sub_18004C034(v7, 0);
    sub_180398778(5, 0, v8, 0, 0, 0, (__int64)v24);
    v9 = *(_QWORD *)(a1 + 232) == 0LL;
    *((_QWORD *)&v19 + 1) = &v17;
    *(_QWORD *)&v20 = &v13;
    *((_QWORD *)&v20 + 1) = v24;
    *(_QWORD *)&v21 = &v18;
    *((_QWORD *)&v21 + 1) = &v16;
    *(_QWORD *)&v22 = &v14;
    *((_QWORD *)&v22 + 1) = &v15;
    v10 = 1;
    *(_QWORD *)&v19 = a1;
    v23[1] = v20;
    v23[0] = v19;
    v23[3] = v22;
    v23[2] = v21;
    if ( !v9 )
    {
      v11 = 0;
      do
      {
        if ( v11 >= *(_DWORD *)(a1 + 220) )
          break;
        v12 = *(_QWORD *)(a1 + 232) + 16LL * v11;
        if ( *(_DWORD *)v12 == 1 )
          v10 = sub_1803335C4((__int64)v23, (unsigned int *)(v12 + 4), (__int64 *)(v12 + 8));
        ++v11;
      }
      while ( v10 );
    }
  }
}
