/*
 * XREFs of ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003A470
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x18003C850 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003D390 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180040960 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18003AD64 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800AA030 (DSA_DeleteItem.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1800F60D0 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801CCB28 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801CE128 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1801D56D0 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_SelectDelaySelectedItems(CDefView *this, int a2)
{
  _DWORD *v4; // rax
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rcx
  int i; // esi
  _DWORD *v9; // rax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  unsigned int *v11; // r14
  _DWORD *v12; // rax
  __int16 v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  struct IListViewHost *v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h]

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
        v14 = 0LL;
        *((_DWORD *)this + 200) = v5 | 0x8000000;
        v13 = 0;
        BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v13, 0LL, 0);
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v7, 0LL, 1LL);
        v15 = 0LL;
        if ( *((_QWORD *)this + 152) )
        {
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IListViewHost **))this + 152))(
                 *((_QWORD *)this + 152),
                 &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
                 &v15) >= 0 )
            BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v13, v15, 0);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
        for ( i = 0; ; ++i )
        {
          v9 = (_DWORD *)*((_QWORD *)this + 107);
          if ( v9 )
            LODWORD(v9) = *v9;
          if ( i >= (int)v9 )
            break;
          ItemPtr = (const struct _ITEMID_CHILD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 107), i);
          v11 = (unsigned int *)ItemPtr;
          if ( ItemPtr )
          {
            if ( *ItemPtr )
            {
              if ( (int)CDefView::_FindItem(this, *ItemPtr, (struct tagLCITEM *)&v15) < 0 )
              {
                if ( a2 )
                  break;
              }
              else
              {
                CDefView::_SelectAndPosition(
                  this,
                  (const struct tagLCITEM *)&v15,
                  v11[2],
                  (struct tagPOINT *)((unsigned __int64)(v11 + 4) & -(__int64)(v11[3] != 0)));
                v6 = (unsigned int)(v6 + 1);
                CDefView::s_DSAFreeDelaySelectCB(v11, 0LL);
                SafeRelease<IShellFolder3>((__int64 *)&v15);
                v16 = -1;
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
        BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v13);
      }
    }
  }
}
