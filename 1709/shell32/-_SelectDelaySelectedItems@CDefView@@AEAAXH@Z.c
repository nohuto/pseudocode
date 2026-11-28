/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800538B0
 * Callers:
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180051E00 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180055C50 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180056798 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180054174 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18005EF5C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18005EFA0 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1800FA240 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801CD534 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801CF4AC (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1801D7020 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  _DWORD *v4; // rax
  int v5; // eax
  __int64 v6; // rdi
  int i; // esi
  _DWORD *v8; // rax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  unsigned int *v10; // r14
  _DWORD *v11; // rax
  __int16 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  struct IListViewHost *v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h]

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
        v13 = 0LL;
        *((_DWORD *)this + 200) = v5 | 0x8000000;
        v12 = 0;
        BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v12, 0LL, 0);
        if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
        {
          v14 = 0LL;
          if ( *((_QWORD *)this + 152) )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
            if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IListViewHost **))this + 152))(
                   *((_QWORD *)this + 152),
                   &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
                   &v14) >= 0 )
              BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v12, v14, 0);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        }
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
              if ( (int)CDefView::_FindItem(this, *ItemPtr, (struct tagLCITEM *)&v14) < 0 )
              {
                if ( a2 )
                  break;
              }
              else
              {
                CDefView::_SelectAndPosition(
                  this,
                  (const struct tagLCITEM *)&v14,
                  v10[2],
                  (struct tagPOINT *)((unsigned __int64)(v10 + 4) & -(__int64)(v10[3] != 0)));
                v6 = (unsigned int)(v6 + 1);
                CDefView::s_DSAFreeDelaySelectCB(v10, 0LL);
                SafeRelease<IShellFolder3>((__int64 *)&v14);
                v15 = -1;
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
          goto LABEL_31;
        v11 = (_DWORD *)*((_QWORD *)this + 107);
        if ( v11 )
          LODWORD(v11) = *v11;
        if ( (int)v6 < (int)v11 )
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
LABEL_31:
          CDefView::_ClearDelaySelectedItems(this);
        }
        BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v12);
      }
    }
  }
}
