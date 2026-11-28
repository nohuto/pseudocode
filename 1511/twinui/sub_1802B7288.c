/*
 * XREFs of sub_1802B7288 @ 0x1802B7288
 * Callers:
 *     sub_1802B5204 @ 0x1802B5204 (sub_1802B5204.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802187D4 @ 0x1802187D4 (sub_1802187D4.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1802B14F8 @ 0x1802B14F8 (sub_1802B14F8.c)
 *     sub_1802B152C @ 0x1802B152C (sub_1802B152C.c)
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 *     sub_1802B6AF4 @ 0x1802B6AF4 (sub_1802B6AF4.c)
 *     sub_1802B6B84 @ 0x1802B6B84 (sub_1802B6B84.c)
 *     sub_1802B7F1C @ 0x1802B7F1C (sub_1802B7F1C.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

__int64 __fastcall sub_1802B7288(__int64 a1)
{
  LPVOID *ppv; // rbx
  char v3; // r14
  int Instance; // ebx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v32; // [rsp+30h] [rbp-20h] BYREF
  __int64 v33; // [rsp+38h] [rbp-18h]
  __int64 v34; // [rsp+40h] [rbp-10h]
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF

  ppv = (LPVOID *)(a1 + 200);
  v3 = 1;
  if ( *(_QWORD *)(a1 + 200) )
  {
    Instance = 0;
  }
  else
  {
    sub_180008184((__int64 *)(a1 + 200));
    Instance = CoCreateInstance(&stru_1806A63C0, 0LL, 1u, &stru_1806B3038, ppv);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  v5 = StrToID(L"ImmersiveOpenWithFlyout");
  *(_QWORD *)(a1 + 80) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v5);
  v6 = StrToID(L"DefaultAppList");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v6);
  *(_QWORD *)(a1 + 136) = sub_1802B14F8((__int64)Descendent);
  v8 = StrToID(L"DefaultAppText");
  v9 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v8);
  *(_QWORD *)(a1 + 88) = sub_1802AD79C((__int64)v9);
  v10 = StrToID(L"DefaultAppSeparator");
  *(_QWORD *)(a1 + 112) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v10);
  v11 = StrToID(L"MSFTFeaturedAppList");
  v12 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v11);
  *(_QWORD *)(a1 + 144) = sub_1802B14F8((__int64)v12);
  v13 = StrToID(L"MSFTFeaturedAppText");
  v14 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v13);
  *(_QWORD *)(a1 + 96) = sub_1802AD79C((__int64)v14);
  v15 = StrToID(L"MSFTFeaturedAppSeparator");
  *(_QWORD *)(a1 + 120) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v15);
  v16 = StrToID(L"OtherAppsText");
  v17 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v16);
  *(_QWORD *)(a1 + 104) = sub_1802AD79C((__int64)v17);
  v18 = StrToID(L"OtherAppsSeparator");
  *(_QWORD *)(a1 + 128) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v18);
  v19 = StrToID(L"ConfirmButton");
  *(_QWORD *)(a1 + 192) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v19);
  v20 = StrToID(L"RecommendedAppsList");
  v21 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v20);
  *(_QWORD *)(a1 + 152) = sub_1802B14F8((__int64)v21);
  v22 = StrToID(L"OtherAppsList");
  v23 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v22);
  *(_QWORD *)(a1 + 160) = sub_1802B14F8((__int64)v23);
  v24 = StrToID(L"OptionsButton");
  *(_QWORD *)(a1 + 176) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v24);
  v25 = StrToID(L"OpenwithListScrollViewer");
  v26 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v25);
  *(_QWORD *)(a1 + 376) = sub_1802187D4((__int64)v26);
  v27 = StrToID(L"checkbox");
  v28 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 72), v27);
  *(_QWORD *)(a1 + 184) = sub_1802B152C((__int64)v28);
  if ( *(_QWORD *)(a1 + 136) && *(_QWORD *)(a1 + 144) && *(_QWORD *)(a1 + 152) && *(_QWORD *)(a1 + 160) )
  {
    *(_DWORD *)(a1 + 312) = sub_1802B6588(a1);
    if ( (*(_BYTE *)(a1 + 408) & 1) != 0 && !*(_BYTE *)(a1 + 423) )
    {
      v29 = *(_DWORD *)(a1 + 428);
      if ( (v29 & 0x40) == 0 || (v29 & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 428) |= 2u;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        sub_1800C57DC((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)sub_1802B6AF4(a1, &v32) >= 0 )
          sub_180548ADC(*(_QWORD *)(a1 + 184), v32, 0LL);
        sub_1800C57DC((__int64)&v32);
      }
    }
    if ( (*(_BYTE *)(a1 + 408) & 8) != 0 )
      *(_DWORD *)(a1 + 428) |= 0x10u;
    pv = 0LL;
    CoTaskMemFree(0LL);
    Instance = sub_1802B6B84(a1, &pv);
    if ( Instance >= 0 )
    {
      sub_1805488E8(*(_QWORD *)(a1 + 72), L"HeadText", pv);
      Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD))(**(_QWORD **)(a1 + 64) + 256LL))(
                   *(_QWORD *)(a1 + 64),
                   pv,
                   0LL);
    }
    if ( *(_DWORD *)(a1 + 296) )
      *(_DWORD *)(a1 + 428) |= 0x100u;
    if ( *(_DWORD *)(a1 + 300) )
      *(_DWORD *)(a1 + 428) |= 0x200u;
    if ( *(_DWORD *)(a1 + 304) + *(_DWORD *)(a1 + 300) + *(_DWORD *)(a1 + 296) )
    {
      *(_DWORD *)(a1 + 428) |= 4u;
    }
    else if ( *(_DWORD *)(a1 + 308) && (*(_BYTE *)(a1 + 428) & 0x40) == 0 && (*(_BYTE *)(a1 + 408) & 8) == 0 )
    {
      *(_DWORD *)(a1 + 428) |= 8u;
    }
    if ( *(_DWORD *)(a1 + 296) || !(*(_DWORD *)(a1 + 304) + *(_DWORD *)(a1 + 300)) )
      v3 = 0;
    LOBYTE(v30) = v3;
    sub_1802B7F1C(a1, v30);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
