/*
 * XREFs of sub_180473900 @ 0x180473900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180473558 @ 0x180473558 (sub_180473558.c)
 *     sub_18057CCA4 @ 0x18057CCA4 (sub_18057CCA4.c)
 */

void __fastcall sub_180473900(__int64 a1, struct DirectUI::Element *a2)
{
  __int64 **v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rdi
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-40h] BYREF

  v2 = (__int64 **)(a1 + 192);
  if ( CoCreateInstance(&stru_1806D8128, 0LL, 3u, &stru_1806B4A38, (LPVOID *)(a1 + 192)) >= 0 )
  {
    v14 = 0x1091810100000000LL;
    sub_18057CCA4(a1, v5, v15);
    if ( (*(int (__fastcall **)(__int64 *, __int64))(**v2 + 88))(*v2, 80LL) >= 0 )
    {
      v6 = sub_18005652C((__int64)a2);
      if ( v6 )
      {
        v7 = *v2;
        v8 = *v7;
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
        (*(void (__fastcall **)(__int64 *, __int64, _BYTE *, __int64 *))(v8 + 24))(v7, v9, v15, &v14);
      }
    }
  }
  v10 = StrToID(L"ProgressRing");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
  v12 = 0LL;
  v13 = Descendent;
  if ( Descendent && (unsigned int)sub_180473558((__int64)Descendent) )
    v12 = v13;
  sub_1801489A4(a1 + 200);
  if ( v12 )
  {
    *(_QWORD *)(a1 + 208) = v12;
    if ( (int)DirectUI::Element::AddListener(v12, (struct DirectUI::IElementListener *)(a1 + 200)) < 0 )
      *(_QWORD *)(a1 + 208) = 0LL;
  }
  DirectUI::Element::OnHosted((DirectUI::Element *)a1, a2);
}
