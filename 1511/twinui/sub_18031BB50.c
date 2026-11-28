/*
 * XREFs of sub_18031BB50 @ 0x18031BB50
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180315F24 @ 0x180315F24 (sub_180315F24.c)
 *     sub_18033ABD4 @ 0x18033ABD4 (sub_18033ABD4.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

int __fastcall sub_18031BB50(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rdi
  DirectUI::Element *v5; // rax
  struct DirectUI::Element *TopLevel; // rax
  int result; // eax
  int v8; // ebx
  DirectUI::Element *v9; // rax
  int v10; // ebx
  DirectUI::Element *v11; // rax
  int v12; // esi
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 288);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v2 + 64LL))(*(_QWORD *)(a1 + 288), 16LL, 1LL);
  if ( !a2[37] || !sub_18030546C(a1) )
  {
    result = sub_18033ABD4(a1 + 472);
    goto LABEL_13;
  }
  v13 = 0LL;
  v5 = (DirectUI::Element *)sub_18030546C(a1);
  TopLevel = DirectUI::Element::GetTopLevel(v5);
  result = sub_180548668(TopLevel, &v13);
  if ( result >= 0 )
  {
    v8 = DWORD2(v13) - v13;
    v9 = (DirectUI::Element *)sub_18030546C(a1);
    result = DirectUI::Element::GetWidth(v9);
    if ( result > v8 )
    {
      if ( a2[36] )
      {
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 128LL))(a1 + 8);
        if ( result > 0 )
        {
LABEL_11:
          result = sub_180315F24(a1, a2[36]);
LABEL_13:
          a2[16] = 1;
          return result;
        }
        if ( a2[36] )
          return result;
      }
      v10 = DWORD2(v13) - v13;
      v11 = (DirectUI::Element *)sub_18030546C(a1);
      v12 = DirectUI::Element::GetWidth(v11) - v10;
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 128LL))(a1 + 8);
      if ( result >= v12 )
        return result;
      goto LABEL_11;
    }
  }
  return result;
}
