/*
 * XREFs of ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x180421D78
 * Callers:
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180268B30 (-v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180335C60 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180337A60 (-v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180337B10 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180337B80 (-v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18034D640 (-v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180362F20 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1803E84D0 (-AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803E92DC (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803E9430 (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AdjustRectForPropCtrlFlags(char a1, int a2, int a3, struct tagRECT *a4)
{
  int v5; // r8d
  int v8; // r9d
  int v9; // ecx

  v5 = 0;
  v8 = 0;
  if ( (a1 & 0xC0) == 0x40 )
  {
    v8 = (a4->right - a4->left - a2) / 2;
  }
  else if ( (a1 & 0xC0) == 0x80 )
  {
    v8 = a4->right - a4->left - a2;
  }
  v9 = a1 & 0x30;
  if ( v9 == 16 )
  {
    v5 = (a4->bottom - a4->top - a3) / 2;
  }
  else if ( v9 == 32 )
  {
    v5 = a4->bottom - a4->top - a3;
  }
  OffsetRect(a4, v8, v5);
  a4->right = a2 + a4->left;
  a4->bottom = a3 + a4->top;
}
