/*
 * XREFs of sub_18033C918 @ 0x18033C918
 * Callers:
 *     sub_18030CF10 @ 0x18030CF10 (sub_18030CF10.c)
 *     sub_180310420 @ 0x180310420 (sub_180310420.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802CC38C @ 0x1802CC38C (sub_1802CC38C.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

void __fastcall sub_18033C918(__int64 a1, __int64 *a2)
{
  int v3; // ecx
  __int64 *v4; // rsi
  char v5; // di
  int v6; // ecx
  DirectUI::Element *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h]
  _QWORD v11[2]; // [rsp+28h] [rbp-20h] BYREF

  *(_BYTE *)(a1 + 91) = 0;
  v3 = *((_DWORD *)a2 + 4);
  v4 = a2;
  v5 = 1;
  if ( v3 )
  {
    v6 = v3 - 1;
    if ( v6 )
    {
      if ( v6 == 2 )
      {
        *(_BYTE *)(a1 + 84) = 0;
        *(_BYTE *)(a1 + 91) = 1;
        if ( *((_DWORD *)a2 + 5) != 1 )
          goto LABEL_20;
      }
    }
    else
    {
      v7 = *(DirectUI::Element **)(a1 + 16);
      if ( !v7 || !sub_1802CC38C(v7) )
        v5 = 0;
      *(_BYTE *)(a1 + 84) = v5;
    }
    goto LABEL_19;
  }
  v8 = *((_DWORD *)a2 + 5);
  if ( !v8 )
  {
    v9 = *a2;
    v11[0] = 0LL;
    v11[1] = 0LL;
    sub_180548668(v9, v11);
    LODWORD(v10) = LODWORD(v11[0]) + v4[4];
    HIDWORD(v10) = HIDWORD(v11[0]) + HIDWORD(v4[4]);
    if ( *(_QWORD *)(a1 + 68) == v10 )
      v5 = 0;
    else
      *(_BYTE *)(a1 + 84) = 1;
    *(_QWORD *)(a1 + 68) = v10;
LABEL_18:
    if ( !v5 )
      goto LABEL_20;
    goto LABEL_19;
  }
  if ( v8 == 5 || v8 == 8 )
  {
    *(_BYTE *)(a1 + 84) = 1;
    goto LABEL_18;
  }
LABEL_19:
  LOBYTE(a2) = *(_BYTE *)(a1 + 91);
  sub_18033CC14(a1, a2);
LABEL_20:
  if ( !*((_DWORD *)v4 + 5) )
    *(_BYTE *)(a1 + 84) = *(_BYTE *)(a1 + 87);
}
