/*
 * XREFs of ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18009BA70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x18009BC30 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18009BC80 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18009BEAC (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x18009CD60 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

LRESULT __fastcall CBrowserProgressAggregator::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rsi
  LONG_PTR WindowLongPtrW; // rdi
  WPARAM v11; // rbx
  HWND v12; // rcx
  struct _DSA *v13; // rax
  HDSA hdsa; // [rsp+28h] [rbp-18h] BYREF
  HDPA hdpa; // [rsp+30h] [rbp-10h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  hdsa = 0LL;
  hdpa = 0LL;
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    goto LABEL_7;
  }
  if ( Msg == 275 )
  {
    if ( !WindowLongPtrW )
      return v8;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
    EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
    v11 = wParam - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
LABEL_18:
        LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, &hdsa, &hdpa);
        CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
        goto LABEL_7;
      }
      KillTimer(hWnd, 2uLL);
      v12 = *(HWND *)(WindowLongPtrW + 104);
      *(_DWORD *)(WindowLongPtrW + 88) = 0;
      if ( v12 )
        PostMessageW(v12, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
    }
    CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, &hdsa, &hdpa);
    goto LABEL_18;
  }
  if ( Msg != 0x8000 )
  {
    if ( Msg != 32769 )
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    if ( !WindowLongPtrW )
      return v8;
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
    EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
    v13 = *(struct _DSA **)(WindowLongPtrW + 152);
    *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
    hdsa = v13;
    hdpa = *(HDPA *)(WindowLongPtrW + 144);
    *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
    goto LABEL_18;
  }
  if ( !WindowLongPtrW )
    return v8;
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
  EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
  CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, &hdsa, &hdpa);
  LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
  CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, &hdsa, &hdpa);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(WindowLongPtrW + 16), 0xFFFFFFFF) == 1 )
    CBrowserProgressAggregator::`vector deleting destructor'((CBrowserProgressAggregator *)WindowLongPtrW, 1u);
LABEL_7:
  if ( hdsa )
    DSA_Destroy(hdsa);
  if ( hdpa )
    g_pfn_DPA_DestroyCallback(hdpa, DPA_ReleaseCB<IChildId>, 0LL);
  return v8;
}
