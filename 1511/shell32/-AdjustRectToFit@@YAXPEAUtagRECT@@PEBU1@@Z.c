/*
 * XREFs of ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18046B3E0
 * Callers:
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18032BAC0 (-v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18032BB80 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18032BBF0 (-v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180392930 (-AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18039FAE0 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1803A1940 (-v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CPinPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1803A8760 (-v_AdjustWindowRect@CPinPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1803B3200 (-v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180468520 (-AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AdjustRectToFit(LPRECT lprc, const struct tagRECT *a2)
{
  LONG left; // edx
  int v5; // ecx
  int v6; // ebx
  int v7; // r8d
  int v8; // eax
  int v9; // edx
  int v10; // edx

  if ( lprc->bottom - lprc->top > a2->bottom - a2->top )
    lprc->bottom = lprc->top + a2->bottom - a2->top;
  left = lprc->left;
  v5 = a2->right - a2->left;
  if ( lprc->right - lprc->left > v5 )
    lprc->right = v5 + left;
  v6 = 0;
  v7 = 0;
  if ( a2->top - lprc->top > 0 )
    v7 = a2->top - lprc->top;
  v8 = a2->left - left;
  v9 = 0;
  if ( v8 > 0 )
    v9 = v8;
  OffsetRect(lprc, v9, v7);
  v10 = 0;
  if ( a2->right - lprc->right < 0 )
    v10 = a2->right - lprc->right;
  if ( a2->bottom - lprc->bottom < 0 )
    v6 = a2->bottom - lprc->bottom;
  OffsetRect(lprc, v10, v6);
}
