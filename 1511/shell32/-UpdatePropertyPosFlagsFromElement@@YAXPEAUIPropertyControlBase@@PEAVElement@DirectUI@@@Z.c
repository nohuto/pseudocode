/*
 * XREFs of ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1804F11AC
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18003ED20 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18040E980 (-OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18040E9B0 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18040F060 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18040F770 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x1804F1120 (-GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall UpdatePropertyPosFlagsFromElement(struct IPropertyControlBase *a1, struct DirectUI::Element *a2)
{
  unsigned int PosFlagsFromElement; // eax
  __int64 v4; // rdx
  unsigned int v5; // esi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    PosFlagsFromElement = GetPosFlagsFromElement(a2);
    v4 = *(_QWORD *)a1;
    v5 = PosFlagsFromElement;
    v6 = 0;
    (*(void (__fastcall **)(struct IPropertyControlBase *, int *))(v4 + 64))(a1, &v6);
    if ( (((unsigned __int16)v5 ^ (unsigned __int16)v6) & 0x6F0) != 0 )
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD, __int64))(*(_QWORD *)a1 + 72LL))(a1, v5, 1776LL);
  }
}
