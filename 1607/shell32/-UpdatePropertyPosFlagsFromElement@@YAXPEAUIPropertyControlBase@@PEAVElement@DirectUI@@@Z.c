/*
 * XREFs of ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x18000ECC8
 * Callers:
 *     ?OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18000E850 (-OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18000EB40 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180121200 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18042AEE0 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18042B3E0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x18000ED38 (-GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UpdatePropertyPosFlagsFromElement(struct IPropertyControlBase *a1, struct DirectUI::Element *a2)
{
  unsigned int PosFlagsFromElement; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    PosFlagsFromElement = GetPosFlagsFromElement(a2);
    v4 = *(_QWORD *)a1;
    v5 = PosFlagsFromElement;
    v6 = 0;
    (*(void (__fastcall **)(struct IPropertyControlBase *, int *))(v4 + 64))(a1, &v6);
    if ( (((unsigned __int16)v5 ^ (unsigned __int16)v6) & 0x6F0) != 0 )
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, v5);
  }
}
