/*
 * XREFs of sub_1805C0680 @ 0x1805C0680
 * Callers:
 *     sub_180171150 @ 0x180171150 (sub_180171150.c)
 *     sub_1805BEF50 @ 0x1805BEF50 (sub_1805BEF50.c)
 * Callees:
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1805BD554 @ 0x1805BD554 (sub_1805BD554.c)
 *     sub_1805BDEB0 @ 0x1805BDEB0 (sub_1805BDEB0.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C8354 @ 0x1805C8354 (sub_1805C8354.c)
 *     sub_1805C8478 @ 0x1805C8478 (sub_1805C8478.c)
 *     sub_1805C9318 @ 0x1805C9318 (sub_1805C9318.c)
 */

__int64 __fastcall sub_1805C0680(__int64 a1, int a2, __int64 a3, char a4)
{
  unsigned __int64 v5; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+60h] [rbp-A8h]
  __int64 v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-98h]
  __int128 v18; // [rsp+80h] [rbp-88h]
  _OWORD v19[2]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v20[10]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v21; // [rsp+10Ch] [rbp+4h]
  char v22; // [rsp+135h] [rbp+2Dh]
  int v23; // [rsp+170h] [rbp+68h] BYREF

  v23 = a2;
  v5 = 0LL;
  if ( (int)sub_1805C28A8(a1, a2, (unsigned int)v11, (unsigned int)&v16, 0LL) >= 0 )
  {
    pv = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    sub_1805C8354(v20, 0LL);
    v7 = v16;
    v10 &= v8;
    v11[0] &= v8;
    v11[1] = HIDWORD(*(_QWORD *)(v16 + 84));
    if ( a4 )
      v22 = *(_BYTE *)(v16 + 125);
    if ( (int)sub_1805C8478(v16, v11, &v10) >= 0 )
    {
      *(_QWORD *)&v17 = &v23;
      *(_QWORD *)&v18 = &pv;
      *((_QWORD *)&v18 + 1) = v20;
      *((_QWORD *)&v17 + 1) = a1;
      if ( v10 )
      {
        v19[0] = v17;
        v19[1] = v18;
        sub_1805BD554(v10, (__int64)v19);
      }
    }
    sub_1805C9318(v20, a1 + 96, a1 + 108);
    if ( v13 )
    {
      do
        operator delete(*((void **)pv + v5++));
      while ( v5 < v13 );
    }
    LODWORD(v5) = HIDWORD(*(_QWORD *)(v7 + 84)) - HIDWORD(v21);
    sub_1802ED758(&v10);
    sub_1805BDEB0(v20);
    if ( pv )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
