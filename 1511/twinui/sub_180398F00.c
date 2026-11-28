/*
 * XREFs of sub_180398F00 @ 0x180398F00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C9790 @ 0x1802C9790 (sub_1802C9790.c)
 *     sub_18030A30C @ 0x18030A30C (sub_18030A30C.c)
 */

_DWORD *__fastcall sub_180398F00(__int64 a1, _DWORD *a2, DirectUI::Element *a3)
{
  unsigned int (__fastcall ***v6)(_QWORD); // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0;
  a2[1] = 0;
  v6 = (unsigned int (__fastcall ***)(_QWORD))sub_18030A30C(*(_QWORD *)(a1 + 40));
  if ( v6 && (**v6)(v6) == 2 )
  {
    v10 = 0LL;
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    GetGadgetRect(DisplayNode, &v10, 16LL);
    LODWORD(v9) = v10 + (DWORD2(v10) - (int)v10) / 2;
    HIDWORD(v9) = DWORD1(v10) + (HIDWORD(v10) - DWORD1(v10)) / 4;
    *(_QWORD *)a2 = v9;
  }
  else
  {
    *(_QWORD *)a2 = *(_QWORD *)sub_1802C9790(a1, &v9, a3);
  }
  if ( *(_BYTE *)(a1 + 154) )
  {
    *a2 += *(_DWORD *)(a1 + 188);
    a2[1] += *(_DWORD *)(a1 + 192);
  }
  return a2;
}
