/*
 * XREFs of sub_18032B1B8 @ 0x18032B1B8
 * Callers:
 *     sub_180329730 @ 0x180329730 (sub_180329730.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

void __fastcall sub_18032B1B8(DirectUI::Element *a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // edx
  int v7; // eax
  _QWORD v8[8]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v9; // [rsp+60h] [rbp-20h] BYREF

  memset(v8, 0, sizeof(v8));
  v4 = *a2;
  v8[1] = off_18075D690;
  v8[4] = a2[4];
  LODWORD(v8[5]) = *((_DWORD *)a2 + 10);
  v9 = 0LL;
  sub_180548668(v4, &v9);
  v6 = (int)(-5 * sub_18004C034(v5, 0)) / 100;
  v7 = *((_DWORD *)a2 + 11);
  DWORD1(v9) += v6;
  HIDWORD(v8[7]) = v7;
  *(_OWORD *)((char *)&v8[5] + 4) = v9;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v8, 1, 0);
}
