/*
 * XREFs of ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x180422008
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180121200 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18042B3E0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UpdatePropertyFontFlagsFromElement(struct IPropertyControlBase *a1, struct DirectUI::Element *a2)
{
  unsigned int v3; // edi
  bool v4; // zf
  __int64 v5; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 && a2 )
  {
    v3 = 0;
    v4 = (DirectUI::Element::GetFontStyle(a2) & 8) == 0;
    v5 = *(_QWORD *)a1;
    if ( !v4 )
      v3 = 256;
    v6 = 0;
    (*(void (__fastcall **)(struct IPropertyControlBase *, int *))(v5 + 64))(a1, &v6);
    if ( ((v6 ^ v3) & 0x100) != 0 )
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD, __int64))(*(_QWORD *)a1 + 72LL))(a1, v3, 256LL);
  }
}
