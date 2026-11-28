/*
 * XREFs of sub_18021B090 @ 0x18021B090
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021B274 @ 0x18021B274 (sub_18021B274.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

int __fastcall sub_18021B090(__int64 a1, int a2)
{
  __int64 v3; // rsi
  struct DirectUI::Element *v5; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // r14
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbp
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rsi
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0;
  v3 = *(_QWORD *)(a1 + 208);
  if ( !v3
    || (LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 352LL))(
                        *(_QWORD *)(a1 + 208),
                        &v16),
        (int)v5 >= 0) )
  {
    v6 = StrToID(L"ScanningProgressBar");
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v6);
    v8 = StrToID(L"SearchingText");
    v9 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v8);
    v10 = StrToID(L"DetailText");
    v5 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v10);
    v11 = v5;
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 248LL))(a1, 0LL);
      sub_18021B274(a1, 0LL, 0LL);
      LODWORD(v5) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 240LL))(a1, 0LL);
      if ( Descendent && v9 && v11 )
      {
        if ( (int)sub_180566EDC(&_ImageBase, 9977LL, &pv, v12) >= 0 )
        {
          DirectUI::Element::SetContentString(v11, (const unsigned __int16 *)pv);
          CoTaskMemFree(pv);
        }
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        LODWORD(v5) = DirectUI::Element::SetLayoutPos(v9, 1);
      }
    }
    else if ( Descendent && v9 && v5 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v9, -3);
      LODWORD(v5) = DirectUI::Element::SetContentString(v11, *(const unsigned __int16 **)(a1 + 312));
    }
    v13 = *(_QWORD *)(a1 + 208);
    if ( v13 )
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 360LL))(*(_QWORD *)(a1 + 208), v16);
  }
  *(_DWORD *)(a1 + 128) = a2;
  return (int)v5;
}
