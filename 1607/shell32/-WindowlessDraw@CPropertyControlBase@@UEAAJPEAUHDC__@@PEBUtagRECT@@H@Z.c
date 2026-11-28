/*
 * XREFs of ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18011EC80
 * Callers:
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18000EB40 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000E160 (-v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011F890 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177410 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177850 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::WindowlessDraw(
        CPropertyControlBase *this,
        HDC a2,
        const struct tagRECT *a3,
        int a4)
{
  COLORREF v8; // edx
  COLORREF v9; // esi
  void *v10; // rdx
  HGDIOBJ v11; // r14
  CPinPropertyControl *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  int (*v15)(CPathPropertyControl *__hidden, HDC, struct tagRECT *, int, int); // rax
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // edi
  tagRECT rcDst; // [rsp+30h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor((__int64)this, &Properties_BaseControl_WindowlessDraw_Start);
  v8 = *((_DWORD *)this + 30);
  v9 = -1;
  if ( v8 != -1879048193 )
    v9 = SetTextColor(a2, v8);
  v10 = (void *)*((_QWORD *)this + 19);
  v11 = 0LL;
  if ( v10 )
    v11 = SelectObject(a2, v10);
  v12 = (CPropertyControlBase *)((char *)this - 72);
  v13 = *((_QWORD *)this - 9);
  rcDst = *a3;
  v14 = a4 & 0xFFFFFFF9;
  v15 = *(int (**)(CPathPropertyControl *__hidden, HDC, struct tagRECT *, int, int))(v13 + 80);
  if ( v15 == CPinPropertyControl::v_DrawContent )
  {
    v16 = CPinPropertyControl::v_DrawContent(v12, a2, &rcDst, v14, 0);
  }
  else if ( (char *)v15 == (char *)CIconListControl::v_DrawContent )
  {
    v16 = CIconListControl::v_DrawContent(v12, a2, &rcDst, v14, 0);
  }
  else if ( v15 == CPathPropertyControl::v_DrawContent )
  {
    v16 = CPathPropertyControl::v_DrawContent(v12, a2, &rcDst, v14, 0);
  }
  else if ( (char *)v15 == (char *)CStaticPropertyControl::v_DrawContent )
  {
    v16 = CStaticPropertyControl::v_DrawContent(v12, a2, &rcDst, v14, 0);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(CPinPropertyControl *, HDC, tagRECT *, __int64))v15)(v12, a2, &rcDst, v14);
  }
  v18 = v16;
  if ( v11 )
    SelectObject(a2, v11);
  if ( v9 != -1879048193 )
    SetTextColor(a2, v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(v17, &Properties_BaseControl_WindowlessDraw_Stop);
  return v18;
}
