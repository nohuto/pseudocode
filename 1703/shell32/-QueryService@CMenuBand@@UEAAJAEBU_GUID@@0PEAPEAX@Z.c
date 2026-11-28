/*
 * XREFs of ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002DF60
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18002DD38 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x180496B30 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1804979BC (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18002D720 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002E540 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x18049F148 (--0CAccessible@@QEAA@PEAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x18049F4D4 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x18049F970 (-Release@CAccessible@@UEAAKXZ.c)
 */

__int64 __fastcall CMenuBand::QueryService(CMenuBand *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  struct _GUID *v5; // rsi
  __int64 v6; // rax
  HRESULT Service; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  CMenuBand *v13; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // r9d
  __int64 (__fastcall ***v24)(_QWORD, const struct _GUID *, void **); // rcx
  void **v25; // r9
  unsigned int v26; // edx
  BOOL v27; // ebp
  __int64 v28; // rcx
  bool v29; // zf
  IUnknown *v30; // rcx
  CAccessible *v31; // rax
  CAccessible *v32; // rdi

  *a4 = 0LL;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuPopup.Revision;
  Service = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuPopup.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuPopup.SubAuthority;
  if ( !v6 )
    goto LABEL_10;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
  if ( !v9 )
    goto LABEL_10;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandParent.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandParent.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandParent.SubAuthority;
  if ( !v10 )
    goto LABEL_10;
  v23 = *((_DWORD *)this + 72);
  if ( (v23 & 1) == 0 )
    goto LABEL_22;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandTop.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandTop.Revision )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandTop.SubAuthority;
  if ( v16 )
  {
LABEL_22:
    v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottom.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottom.Revision )
      v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottom.SubAuthority;
    if ( v17 )
    {
      v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottomSelected.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottomSelected.Revision )
        v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottomSelected.SubAuthority;
      if ( v18 )
      {
        v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_MenuShellFolder.Revision;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_MenuShellFolder.Revision )
          v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_MenuShellFolder.SubAuthority;
        if ( !v20 )
        {
          v24 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 20);
          if ( !v24 )
            return (unsigned int)Service;
          return (unsigned int)(**v24)(v24, a3, a4);
        }
        v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandContextMenuModifier.Revision;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandContextMenuModifier.Revision )
          v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandContextMenuModifier.SubAuthority;
        if ( v21 )
        {
          v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBKContextMenu.Revision;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBKContextMenu.Revision )
            v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBKContextMenu.SubAuthority;
          v25 = a4;
          if ( v22 )
            return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 5), a2, a3, a4);
          v26 = 68;
        }
        else
        {
          v25 = a4;
          v26 = 67;
          a3 = 0LL;
        }
        return (unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 48), v26, (__int64)a3, (__int64)v25);
      }
    }
    v19 = *(_QWORD *)&SID_SMenuBandBottomSelected.Revision - *(_QWORD *)&a2->Data1;
    if ( !v19 )
      v19 = *(_QWORD *)SID_SMenuBandBottomSelected.SubAuthority - *(_QWORD *)a2->Data4;
    v27 = v19 == 0;
    if ( (v23 & 0x10) == 0 )
    {
      if ( v19 )
      {
LABEL_60:
        v13 = (CMenuBand *)((char *)this - 48);
        return (unsigned int)CMenuBand::QueryInterface(v13, v5, a4);
      }
      v28 = *((_QWORD *)this + 23);
      if ( !v28 )
        return (unsigned int)Service;
      v29 = (unsigned int)SendMessageW(*(HWND *)(v28 + 16), 0x447u, 0LL, 0LL) == -1;
LABEL_59:
      if ( v29 )
        return (unsigned int)Service;
      goto LABEL_60;
    }
    v30 = (IUnknown *)*((_QWORD *)this + 33);
    if ( *((_QWORD *)this + 34) )
      v30 = (IUnknown *)*((_QWORD *)this + 34);
    Service = IUnknown_QueryService(v30, a2, a3, a4);
    if ( Service < 0 && v27 )
    {
      v29 = *((_QWORD *)this + 23) == 0LL;
      goto LABEL_59;
    }
  }
  else
  {
LABEL_10:
    v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
      v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IAccessible.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
        v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDispatch.Data4;
      if ( v12 )
      {
        v13 = (CMenuBand *)((char *)this - 48);
        return (unsigned int)CMenuBand::QueryInterface(v13, v5, a4);
      }
    }
    Service = -2147024882;
    v31 = (CAccessible *)DirectUI::HAllocAndZero((DirectUI *)0x88, (unsigned __int64)a2);
    if ( v31 )
      v32 = CAccessible::CAccessible(
              v31,
              (struct IMenuBand *)(((unsigned __int64)this + 56) & -(__int64)(this != (CMenuBand *)48)));
    else
      v32 = 0LL;
    if ( v32 )
    {
      Service = CAccessible::InitAcc(v32);
      if ( Service >= 0 )
        Service = QISearch(v32, &stru_180503510, v5, a4);
      CAccessible::Release(v32);
    }
  }
  return (unsigned int)Service;
}
