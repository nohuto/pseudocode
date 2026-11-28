/*
 * XREFs of sub_180399894 @ 0x180399894
 * Callers:
 *     sub_180399360 @ 0x180399360 (sub_180399360.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802C9C98 @ 0x1802C9C98 (sub_1802C9C98.c)
 *     sub_180399A98 @ 0x180399A98 (sub_180399A98.c)
 *     sub_180399C44 @ 0x180399C44 (sub_180399C44.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

void __fastcall sub_180399894(__int64 a1, int *a2)
{
  char v4; // bp
  DirectUI::Element *v5; // rcx
  struct DirectUI::Element *TopLevel; // rax
  char v7; // cl
  int v8; // xmm0_4
  __int64 v9; // rax
  _QWORD *v10; // rcx
  _DWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF

  if ( !*(_BYTE *)(a1 + 152) )
    return;
  v4 = *(_BYTE *)(a1 + 153);
  if ( v4 || !(unsigned __int8)sub_180399C44(a1, a2, 0LL) )
  {
    if ( *(_BYTE *)(a1 + 153) )
    {
      if ( (unsigned int)sub_1802C9C98(a1, a2, 0LL) == 2 )
      {
        sub_180399A98(a1, v11);
        v5 = *(DirectUI::Element **)(a1 + 40);
        v12 = 0LL;
        TopLevel = DirectUI::Element::GetTopLevel(v5);
        if ( (int)sub_180548668(TopLevel, &v12) >= 0 && a2[1] >= v11[0] - DWORD1(v12) && a2[1] < v11[1] - DWORD1(v12) )
          v4 = 0;
      }
    }
  }
  else
  {
    v4 = 1;
  }
  v7 = *(_BYTE *)(a1 + 153);
  if ( v4 != v7 )
  {
    if ( !**(_QWORD **)(a1 + 144) )
    {
      *(_QWORD *)(a1 + 164) = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)a1 + 208LL))(
                                           a1,
                                           v11,
                                           *(_QWORD *)(a1 + 40));
      if ( !*(_BYTE *)(a1 + 156) || *(_BYTE *)(a1 + 158) || *(_BYTE *)(a1 + 159) || !*(_BYTE *)(a1 + 48) )
      {
        if ( v4 )
          v8 = dword_180761A54;
        else
          v8 = dword_180761A5C;
      }
      else
      {
        v8 = dword_180761A50;
      }
      v9 = *(_QWORD *)(a1 + 144);
      *(_BYTE *)(a1 + 157) = 1;
      *(_DWORD *)(v9 + 16) = v8;
      sub_1801EACAC(*(_QWORD *)(a1 + 144), *(float *)(*(_QWORD *)(a1 + 144) + 16LL));
      return;
    }
    if ( v4 != v7 )
      return;
  }
  v10 = *(_QWORD **)(a1 + 144);
  if ( *v10 )
  {
    sub_1801EBE40(v10);
    if ( *(_BYTE *)(a1 + 157) )
      *(_BYTE *)(a1 + 158) = 1;
  }
}
