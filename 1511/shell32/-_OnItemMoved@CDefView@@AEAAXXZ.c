/*
 * XREFs of ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1802BA4D0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18013A1F4 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014E198 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1802BC640 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_OnItemMoved(CDefView *this)
{
  __int64 *v1; // rdi
  _DWORD *v3; // rax
  struct tagPOINT *ItemPtr; // rax
  __int64 v5; // rcx
  struct tagPOINT *v6; // rsi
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
      v6 = ItemPtr;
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
