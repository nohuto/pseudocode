/*
 * XREFs of ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18047D268
 * Callers:
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180499540 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x18049B090 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x18049C140 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 */

void __fastcall CNotifySubclassWndProc::_FlushNotifyMessages(CNotifySubclassWndProc *this, HWND a2)
{
  int i; // ebx
  _DWORD *v5; // rax
  _DWORD *ItemPtr; // rsi
  UINT j; // r8d
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  for ( i = 0; ; ++i )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 1);
    if ( v5 )
      LODWORD(v5) = *v5;
    if ( i >= (int)v5 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), i);
    for ( j = ItemPtr[3]; PeekMessageW(&Msg, a2, j, j, 1u); j = ItemPtr[3] )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
}
