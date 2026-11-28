/*
 * XREFs of sub_18046DEA4 @ 0x18046DEA4
 * Callers:
 *     sub_18046B630 @ 0x18046B630 (sub_18046B630.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802187D4 @ 0x1802187D4 (sub_1802187D4.c)
 *     sub_180302C78 @ 0x180302C78 (sub_180302C78.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_180468D98 @ 0x180468D98 (sub_180468D98.c)
 *     sub_18046D264 @ 0x18046D264 (sub_18046D264.c)
 *     sub_18046D544 @ 0x18046D544 (sub_18046D544.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046DEA4(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rcx
  int v7; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rsi
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // r13
  unsigned int v14; // edi
  DirectUI::Element *v15; // r15
  DirectUI::TouchScrollViewer *v17; // [rsp+20h] [rbp-10h]
  unsigned int v18; // [rsp+78h] [rbp+48h] BYREF
  DirectUI::Element *v19; // [rsp+80h] [rbp+50h] BYREF
  DirectUI::Element *v20; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v18) >= 0 && v18 )
  {
    v7 = sub_18046D544(v6, &v19);
    if ( v7 >= 0 )
    {
      v8 = StrToID(L"SuggestionsTouchScrollViewer");
      v9 = v19;
      Descendent = DirectUI::Element::FindDescendent(v19, v8);
      v17 = (DirectUI::TouchScrollViewer *)sub_1802187D4((__int64)Descendent);
      DirectUI::TouchScrollViewer::SetVirtualizeElements(v17, 1);
      v11 = StrToID(L"Suggestions");
      v12 = DirectUI::Element::FindDescendent(v9, v11);
      v13 = (DirectUI::Element *)sub_180302C78((__int64)v12);
      v14 = 0;
      do
      {
        if ( v14 >= v18 )
          break;
        v19 = 0LL;
        sub_180008184((__int64 *)&v19);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, DirectUI::Element **, DirectUI::TouchScrollViewer *))(*(_QWORD *)a2 + 32LL))(
               a2,
               v14,
               &stru_1805F5EB8,
               &v19,
               v17);
        if ( v7 >= 0 )
        {
          v7 = sub_18046DCEC(a1, (int)v13, (__int64)v19, &v20);
          if ( v7 >= 0 )
          {
            v7 = DirectUI::Element::Add(v13, v20);
            if ( v7 < 0 )
              DirectUI::Element::Destroy(v20, 0);
          }
        }
        sub_180008184((__int64 *)&v19);
        ++v14;
      }
      while ( v7 >= 0 );
      if ( v7 < 0 )
        goto LABEL_17;
      v15 = (DirectUI::Element *)sub_180468D98((__int64)v9);
      v7 = -2147467259;
      if ( !*(_DWORD *)(a1 + 328) )
      {
        sub_180459368(a1 + 304);
        *(_QWORD *)(a1 + 320) = a1;
        v7 = sub_18046D264(a1 + 304, v15);
        if ( v7 < 0 )
          *(_QWORD *)(a1 + 320) = 0LL;
      }
      if ( v7 < 0 )
      {
LABEL_17:
        DirectUI::Element::Destroy(v9, 0);
      }
      else
      {
        DirectUI::TouchScrollViewer::NewChildElementsAdded(v17);
        *a3 = v9;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
