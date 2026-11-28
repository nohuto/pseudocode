/*
 * XREFs of ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180095390
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180065FD0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180065FFC (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180066214 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800879DC (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LRESULT __fastcall CBrowserProgressAggregator::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LRESULT v8; // r15
  LONG_PTR WindowLongPtrW; // rdi
  WPARAM v11; // rbx
  HWND v12; // rcx
  struct _DSA *v13; // rax
  struct _DPA *v14; // rax
  struct _DSA *v15; // [rsp+20h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+28h] [rbp-18h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v15 = 0LL;
  hdpa = 0LL;
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      break;
    case 0x113u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v11 = wParam - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
            goto LABEL_7;
          KillTimer(hWnd, 2uLL);
          v12 = *(HWND *)(WindowLongPtrW + 104);
          *(_DWORD *)(WindowLongPtrW + 88) = 0;
          if ( v12 )
            PostMessageW(v12, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
        }
LABEL_6:
        CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, &v15, &hdpa);
LABEL_7:
        LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, &v15, &hdpa);
        CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
      }
      break;
    case 0x8000u:
      if ( !WindowLongPtrW )
        break;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      goto LABEL_6;
    case 0x8001u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v13 = *(struct _DSA **)(WindowLongPtrW + 152);
        *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
        v15 = v13;
        v14 = *(struct _DPA **)(WindowLongPtrW + 144);
        *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
        hdpa = v14;
        goto LABEL_7;
      }
      break;
    default:
      v8 = DefWindowProcW(hWnd, Msg, wParam, lParam);
      break;
  }
  CDSA_Base<_tagpropertykey>::Destroy(&v15);
  if ( hdpa )
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  return v8;
}
