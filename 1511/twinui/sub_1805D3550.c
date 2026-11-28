/*
 * XREFs of sub_1805D3550 @ 0x1805D3550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804D5B80 @ 0x1804D5B80 (sub_1804D5B80.c)
 *     sub_1804D90B0 @ 0x1804D90B0 (sub_1804D90B0.c)
 *     sub_1805D3184 @ 0x1805D3184 (sub_1805D3184.c)
 */

__int64 __fastcall sub_1805D3550(
        __int64 a1,
        HWND a2,
        int a3,
        int (__fastcall ***a4)(_QWORD, __int128 *, __int64 *),
        __int64 a5,
        int (__fastcall ***a6)(_QWORD, _DWORD *, __int64 *))
{
  __int64 *v6; // r14
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  int v14; // ebp
  __int64 v15; // rdi
  __int64 v16; // rsi
  _DWORD *v17; // rdi
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v20; // rbx
  struct DirectUI::Element *v21; // rbp
  int v22; // edx
  int v23; // eax
  __int64 v24; // rdi
  __int64 **v25; // r14
  __int64 *v26; // r14
  __int64 v27; // rsi
  __int64 v28; // rdi
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rbx

  v6 = (__int64 *)(a1 + 480);
  sub_180008184((__int64 *)(a1 + 480));
  (**a6)(a6, dword_1806D1CF0, v6);
  v11 = StrToID(L"eProgressContainer");
  *(_QWORD *)(a1 + 448) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
  v12 = StrToID(L"eAppName");
  *(_QWORD *)(a1 + 456) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v12);
  v13 = SHCORE_188(sub_1805D4CC0, 0LL, 0LL, 0LL, 0LL, a1);
  *(_QWORD *)(a1 + 440) = v13;
  if ( v13 || (v14 = sub_1800B1F90(), v14 >= 0) )
  {
    v14 = sub_1804D5B80(a1, a2, a3, a4, a5, a6);
    if ( v14 >= 0 )
    {
      if ( (unsigned int)WinSqmIsOptedIn() )
      {
        v15 = *v6;
        sub_180008184((__int64 *)(a1 + 464));
        if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 56LL))(v15, a1 + 464) >= 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 464) + 24LL))(
            *(_QWORD *)(a1 + 464),
            *(_QWORD *)(a1 + 256),
            *(unsigned int *)(a1 + 320));
      }
      v16 = 0LL;
      v17 = &unk_18075E8E0;
      while ( v14 >= 0 )
      {
        v18 = StrToID(&aEtaptosendview[36 * v16]);
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
        v20 = 0LL;
        v21 = Descendent;
        if ( Descendent && (unsigned int)sub_1805D3184((__int64)Descendent) )
          v20 = v21;
        v22 = v17[1];
        *((_DWORD *)v20 + 92) = *v17;
        *((_DWORD *)v20 + 93) = v22;
        v23 = sub_1804D90B0(v20);
        v16 = (unsigned int)(v16 + 1);
        v17 += 18;
        v14 = v23;
        if ( (_DWORD)v16 )
        {
          if ( v23 >= 0 )
          {
            v24 = *v6;
            v25 = (__int64 **)(a1 + 488);
            sub_180008184((__int64 *)(a1 + 488));
            v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 48LL))(v24, a1 + 488);
            if ( v14 >= 0 )
            {
              v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v25 + 24))(*v25, 0LL);
              if ( v14 >= 0 )
              {
                v26 = *v25;
                v27 = *(_QWORD *)(a1 + 224);
                v28 = *v26;
                v29 = StrToID(L"eCheckPrintingPad");
                v30 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v29);
                (*(void (__fastcall **)(__int64 *, struct DirectUI::Element *, __int64))(v28 + 40))(v26, v30, v27);
              }
            }
          }
          return (unsigned int)v14;
        }
      }
    }
  }
  return (unsigned int)v14;
}
