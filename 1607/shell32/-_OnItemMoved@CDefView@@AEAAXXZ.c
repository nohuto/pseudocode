/*
 * XREFs of ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x18028CCB0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014B1C4 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x180195920 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_OnItemMoved(CDefView *this)
{
  __int64 *v1; // rdi
  _DWORD *v3; // rax
  struct tagPOINT *ItemPtr; // rax
  __int64 v5; // rcx
  LPVOID *v6; // rsi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]

  v1 = (__int64 *)((char *)this + 1344);
  if ( *((_QWORD *)this + 168) )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 107);
    if ( v3 )
      LODWORD(v3) = *v3;
    if ( (int)v3 > 0 )
    {
      ItemPtr = (struct tagPOINT *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 107), 0);
      v5 = *v1;
      v8 = -1;
      v6 = (LPVOID *)ItemPtr;
      v7 = v5;
      if ( (int)CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)&v7, ItemPtr[1].x, ItemPtr + 2) >= 0 )
      {
        CDefView::s_DSAFreeDelaySelectCB(v6, 0LL);
        g_pfn_DSA_DeleteItem(*((HDSA *)this + 107), 0);
      }
    }
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v1);
  }
}
