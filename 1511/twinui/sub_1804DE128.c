/*
 * XREFs of sub_1804DE128 @ 0x1804DE128
 * Callers:
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 * Callees:
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180471690 @ 0x180471690 (sub_180471690.c)
 */

__int64 __fastcall sub_1804DE128(__int64 a1, DirectUI::Element *a2)
{
  _QWORD *v4; // rbx
  unsigned int v5; // esi
  unsigned __int16 v6; // ax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a1;
  if ( (unsigned int)sub_18013CE34() )
    return 0LL;
  LODWORD(v7) = 1;
  sub_180471690(&v8, (int *)&v7);
  v4 = v8;
  if ( v8 )
  {
    v6 = StrToID(L"ilPinnedApps");
    v4[3] = DirectUI::Element::FindDescendent(a2, v6);
    v5 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v4);
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
