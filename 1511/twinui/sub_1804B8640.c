/*
 * XREFs of sub_1804B8640 @ 0x1804B8640
 * Callers:
 *     sub_1804D9FAC @ 0x1804D9FAC (sub_1804D9FAC.c)
 *     sub_1804DA190 @ 0x1804DA190 (sub_1804DA190.c)
 *     sub_1804DA2F4 @ 0x1804DA2F4 (sub_1804DA2F4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057D9E0 @ 0x18057D9E0 (sub_18057D9E0.c)
 *     sub_18057E414 @ 0x18057E414 (sub_18057E414.c)
 *     sub_18057E48C @ 0x18057E48C (sub_18057E48C.c)
 */

__int64 __fastcall sub_1804B8640(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  int v7; // edi
  unsigned int v8; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v6 = sub_18057D9E0(a1, qword_180761478);
  v7 = sub_18057E48C(v6, a3);
  if ( v7 >= 0 )
  {
    v7 = sub_18057E414(v6, a2);
    if ( v7 >= 0
      && (*(int (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)a2 + 144LL))(a2, &xmmword_18063B040, &v12) >= 0 )
    {
      v8 = v12 | 0xFF000000;
      v9 = StrToID(L"eAppIconContainer");
      Descendent = DirectUI::Element::FindDescendent(a1, v9);
      DirectUI::Element::SetBackgroundColor(Descendent, v8);
    }
  }
  return (unsigned int)v7;
}
