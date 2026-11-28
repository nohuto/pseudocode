/*
 * XREFs of sub_180305C18 @ 0x180305C18
 * Callers:
 *     sub_180305800 @ 0x180305800 (sub_180305800.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180305528 @ 0x180305528 (sub_180305528.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180305C18(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  DirectUI::Element *v15; // rsi
  LPVOID *v16; // rdx
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rcx
  __int64 v21; // rdi
  LPVOID pv[2]; // [rsp+20h] [rbp-10h] BYREF
  LPVOID v24; // [rsp+60h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v24 = 0LL;
  CoTaskMemFree(0LL);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v4 + 200LL))(v4, a2, a3, &v24);
  if ( v11 >= 0 && (int)sub_180305528(v10, v9, (int)L"SummaryGridTileElement", (DirectUI::Element **)pv) >= 0 )
  {
    v12 = a4[1];
    if ( v12 == a4[3] && (int)sub_18051ECDC(a4, v12 + 1) < 0 )
    {
      DirectUI::Element::Destroy((DirectUI::Element *)pv[0], 1);
    }
    else
    {
      ++a4[1];
      v13 = *a4;
      v14 = a4[1] - 1;
      v15 = (DirectUI::Element *)pv[0];
      v16 = (LPVOID *)(v13 + 8 * v14);
      if ( v16 )
        *v16 = pv[0];
      v17 = StrToID(L"SummaryGridTileContent");
      Descendent = DirectUI::Element::FindDescendent(v15, v17);
      v19 = StrToID(L"SummaryGridTileContentContainer");
      v20 = DirectUI::Element::FindDescendent(v15, v19);
      if ( a2 )
      {
        DirectUI::Element::SetClass(v20, L"SummaryGridSuiteTile");
      }
      else
      {
        DirectUI::Element::SetClass(v20, L"SummaryGridAlphaNumericTile");
        *((_BYTE *)v15 + 464) = 0;
      }
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v24);
      DirectUI::Element::SetAccName(v15, (const unsigned __int16 *)v24);
      pv[0] = 0LL;
      v21 = *(_QWORD *)(a1 + 24);
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v21 + 360LL))(v21, a3, pv) >= 0 )
        DirectUI::Element::SetID(v15, (const unsigned __int16 *)pv[0]);
      *((_DWORD *)v15 + 92) = a3;
      *((_QWORD *)v15 + 47) = a2;
      DirectUI::TouchButton::SetHandleEnter(v15, 1);
      CoTaskMemFree(pv[0]);
    }
  }
  CoTaskMemFree(v24);
  return (unsigned int)v11;
}
