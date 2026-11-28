/*
 * XREFs of ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011EF88
 * Callers:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18011EE20 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x18041FD30 (-GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180421520 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180421AA0 (-v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000E160 (-v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18011EDD4 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011F890 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177410 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177850 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::_BaseDrawContent(
        CPropertyControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4,
        int a5)
{
  int v9; // eax
  COLORREF v10; // edx
  int v11; // r12d
  COLORREF v12; // eax
  HFONT Font; // rdx
  COLORREF v14; // r15d
  HGDIOBJ v15; // r14
  int (*v16)(CPathPropertyControl *__hidden, HDC, struct tagRECT *, int, int); // rax
  int v17; // eax
  unsigned int v18; // edi
  void *v20; // r10
  COLORREF pColor; // [rsp+30h] [rbp-48h] BYREF

  v9 = SetBkMode(a2, 1);
  v10 = *((_DWORD *)this + 48);
  v11 = v9;
  pColor = v10;
  if ( v10 == -1879048193 )
  {
    v20 = (void *)*((_QWORD *)this + 20);
    if ( v20 && GetThemeColor(v20, 1, (*((_BYTE *)this + 144) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
    {
      v10 = pColor;
    }
    else
    {
      v10 = 0;
      pColor = 0;
    }
  }
  v12 = SetTextColor(a2, v10);
  Font = (HFONT)*((_QWORD *)this + 28);
  v14 = v12;
  if ( !Font )
    Font = CPropertyControlBase::GetFont(this, 0LL);
  v15 = SelectObject(a2, Font);
  v16 = *(int (**)(CPathPropertyControl *__hidden, HDC, struct tagRECT *, int, int))(*(_QWORD *)this + 80LL);
  if ( (char *)v16 == (char *)CIconListControl::v_DrawContent )
  {
    v17 = CIconListControl::v_DrawContent(this, a2, a3, a4, a5);
  }
  else if ( v16 == CPinPropertyControl::v_DrawContent )
  {
    v17 = CPinPropertyControl::v_DrawContent(this, a2, a3, a4, a5);
  }
  else if ( v16 == CPathPropertyControl::v_DrawContent )
  {
    v17 = CPathPropertyControl::v_DrawContent(this, a2, a3, a4, a5);
  }
  else if ( (char *)v16 == (char *)CStaticPropertyControl::v_DrawContent )
  {
    v17 = CStaticPropertyControl::v_DrawContent(this, a2, a3, a4, a5);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(CPropertyControlBase *, HDC, struct tagRECT *, _QWORD, int))v16)(
            this,
            a2,
            a3,
            a4,
            a5);
  }
  v18 = v17;
  SelectObject(a2, v15);
  SetTextColor(a2, v14);
  SetBkMode(a2, v11);
  return v18;
}
