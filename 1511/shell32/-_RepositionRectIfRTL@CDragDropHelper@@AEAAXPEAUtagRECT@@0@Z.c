/*
 * XREFs of ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x180269CF8
 * Callers:
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18021E0D4 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z @ 0x180269D94 (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z.c)
 * Callees:
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C8074 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall CDragDropHelper::_RepositionRectIfRTL(CDragDropHelper *this, struct tagRECT *a2, struct tagRECT *a3)
{
  HWND v6; // rcx
  int v7; // edi
  int v8; // ebx
  LONG v9; // edx
  LONG v10; // edx
  int v11; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)IsBiDiLocalizedSystemEx() )
  {
    v6 = (HWND)*((_QWORD *)this + 5);
    v7 = a2->right - a2->left;
    v8 = a3->right - a3->left;
    v11 = 6;
    SHLogicalToPhysicalDPI(v6, &v11, 0LL);
    v9 = v11 + a2->left;
    a3->left = v9;
    v11 = 2;
    a3->right = v9 + v8;
    SHLogicalToPhysicalDPI(*((HWND *)this + 5), &v11, 0LL);
    v10 = v11 + a3->right;
    a2->left = v10;
    a2->right = v10 + v7;
  }
}
