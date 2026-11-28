/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180084B00
 * Callers:
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180082E00 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180087344 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180087F28 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180085624 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014E198 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1802B4164 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1802B5844 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1802BC640 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  _DWORD *v4; // rax
  int v5; // eax
  __int64 v6; // rdi
  int i; // ebp
  _DWORD *v8; // rax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  unsigned int *v10; // rsi
  struct tagPOINT *v11; // r9
  _DWORD *v12; // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+28h] [rbp-30h]

  if ( (*((_DWORD *)this + 200) & 0x40000) != 0 )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 107);
    if ( v4 )
      LODWORD(v4) = *v4;
    if ( (int)v4 > 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
    {
      v5 = *((_DWORD *)this + 200);
      if ( (v5 & 0x8000000) == 0 )
      {
        v6 = 0LL;
        *((_DWORD *)this + 200) = v5 | 0x8000000;
        for ( i = 0; ; ++i )
        {
          v8 = (_DWORD *)*((_QWORD *)this + 107);
          if ( v8 )
            LODWORD(v8) = *v8;
          if ( i >= (int)v8 )
            break;
          ItemPtr = (const struct _ITEMID_CHILD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 107), i);
          v10 = (unsigned int *)ItemPtr;
          if ( ItemPtr )
          {
            if ( *ItemPtr )
            {
              if ( (int)CDefView::_FindItem(this, *ItemPtr, (struct tagLCITEM *)&v13) < 0 )
              {
                if ( a2 )
                  break;
              }
              else
              {
                if ( v10[3] )
                  v11 = (struct tagPOINT *)(v10 + 4);
                else
                  v11 = 0LL;
                CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)&v13, v10[2], v11);
                v6 = (unsigned int)(v6 + 1);
                CDefView::s_DSAFreeDelaySelectCB(v10, 0LL);
                SafeRelease<IShellFolder3>(&v13);
                v14 = -1;
              }
            }
            else
            {
              v6 = (unsigned int)(v6 + 1);
            }
          }
        }
        *((_DWORD *)this + 200) &= ~0x8000000u;
        if ( !a2 )
          goto LABEL_29;
        v12 = (_DWORD *)*((_QWORD *)this + 107);
        if ( v12 )
          LODWORD(v12) = *v12;
        if ( (int)v6 < (int)v12 )
        {
          if ( (int)v6 > 0 )
          {
            do
            {
              g_pfn_DSA_DeleteItem(*((HDSA *)this + 107), 0);
              --v6;
            }
            while ( v6 );
          }
        }
        else
        {
LABEL_29:
          CDefView::_ClearDelaySelectedItems(this);
        }
      }
    }
  }
}
