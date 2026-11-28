/*
 * XREFs of sub_18021AE70 @ 0x18021AE70
 * Callers:
 *     sub_180220560 @ 0x180220560 (sub_180220560.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802199FC @ 0x1802199FC (sub_1802199FC.c)
 *     sub_18021B274 @ 0x18021B274 (sub_18021B274.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

void __fastcall sub_18021AE70(__int64 a1, int a2, int a3, int a4)
{
  __int64 v5; // rsi
  const unsigned __int16 **v8; // rbx
  unsigned __int16 v9; // ax
  __int64 v10; // rcx
  DirectUI::Element *Descendent; // rsi
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rdi
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v16 = 0;
    v5 = *(_QWORD *)(a1 + 208);
    if ( !v5
      || (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v5 + 352LL))(*(_QWORD *)(a1 + 208), &v16) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 256LL))(a1, 0LL);
      sub_18021B274(a1, 0LL, 0LL);
      CoTaskMemFree(*(LPVOID *)(a1 + 256));
      v8 = (const unsigned __int16 **)(a1 + 312);
      CoTaskMemFree(*(LPVOID *)(a1 + 312));
      v9 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v9);
      if ( Descendent )
      {
        if ( a4 && (int)sub_1802199FC(v10, a3, pv, v12) >= 0 )
        {
          if ( (int)sub_180566EDC(&_ImageBase, 9978LL, a1 + 312, pv[0]) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          sub_180566EDC(&_ImageBase, 9994LL, a1 + 256, pv[0]);
          CoTaskMemFree(pv[0]);
        }
        else
        {
          if ( (int)sub_180566EDC(&_ImageBase, 9979LL, a1 + 312, v12) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          sub_180566EDC(&_ImageBase, 9993LL, a1 + 256, v13);
        }
      }
      v14 = *(_QWORD *)(a1 + 208);
      if ( v14 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 360LL))(v14, v16);
    }
  }
}
