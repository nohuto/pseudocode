/*
 * XREFs of ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180469478
 * Callers:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180468780 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x180468840 (-GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046A8F0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18046AFC0 (-v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18046872C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

__int64 __fastcall CPropertyControlBase::_BaseDrawContent(
        CPropertyControlBase *this,
        HDC hdc,
        struct tagRECT *a3,
        unsigned int a4,
        int a5)
{
  int v9; // eax
  COLORREF v10; // edx
  int v11; // r13d
  void *v12; // r10
  COLORREF v13; // eax
  HFONT Font; // rdx
  COLORREF v15; // r14d
  HGDIOBJ v16; // rbp
  unsigned int v17; // ebx
  COLORREF pColor; // [rsp+30h] [rbp-58h] BYREF

  v9 = SetBkMode(hdc, 1);
  v10 = *((_DWORD *)this + 48);
  v11 = v9;
  pColor = v10;
  if ( v10 == -1879048193 )
  {
    v12 = (void *)*((_QWORD *)this + 20);
    if ( v12 && GetThemeColor(v12, 1, (*((_BYTE *)this + 144) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
    {
      v10 = pColor;
    }
    else
    {
      v10 = 0;
      pColor = 0;
    }
  }
  v13 = SetTextColor(hdc, v10);
  Font = (HFONT)*((_QWORD *)this + 28);
  v15 = v13;
  if ( !Font )
    Font = CPropertyControlBase::GetFont(this, 0LL);
  v16 = SelectObject(hdc, Font);
  v17 = (*(__int64 (__fastcall **)(CPropertyControlBase *, HDC, struct tagRECT *, _QWORD, int))(*(_QWORD *)this + 80LL))(
          this,
          hdc,
          a3,
          a4,
          a5);
  SelectObject(hdc, v16);
  SetTextColor(hdc, v15);
  SetBkMode(hdc, v11);
  return v17;
}
