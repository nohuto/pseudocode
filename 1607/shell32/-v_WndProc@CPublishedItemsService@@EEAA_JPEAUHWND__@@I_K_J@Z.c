/*
 * XREFs of ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803CBA70
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x1803CB2B8 (-_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z.c)
 */

LRESULT __fastcall CPublishedItemsService::v_WndProc(
        CPublishedItemsService *this,
        HWND a2,
        UINT a3,
        void *a4,
        LPARAM lParam)
{
  __int64 v5; // rbx
  int v7; // esi
  ULONG v8; // ecx

  v5 = 0LL;
  switch ( a3 )
  {
    case 2u:
      KillTimer(a2, 1uLL);
      v8 = *((_DWORD *)this + 9);
      if ( v8 )
        SHChangeNotifyDeregister(v8);
      break;
    case 0x113u:
      KillTimer(a2, (unsigned int)a4);
      v7 = *((_DWORD *)this + 12);
      *((_DWORD *)this + 12) = 0;
      if ( (v7 & 1) != 0 )
        SHQueueUserWorkItem(CPublishedItemsService::s_UpdatePublishedUserInfo, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
      if ( (v7 & 2) != 0 )
        SHQueueUserWorkItem(CPublishedItemsService::s_UpdateLibraries, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
      if ( (v7 & 4) != 0 )
        SHQueueUserWorkItem(
          CPublishedItemsService::s_UpdatePublishedItems,
          *((unsigned __int8 *)this + 44),
          0LL,
          0LL,
          0LL,
          0LL,
          16);
      break;
    case 0x4A0u:
      CPublishedItemsService::_OnChangeNotify(this, a4, lParam);
      break;
    default:
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  return v5;
}
