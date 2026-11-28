/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18013FD14
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x18013FF30 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?IsFolderPicker@@YAHPEAUIUnknown@@@Z @ 0x180137A7C (-IsFolderPicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x18013A500 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18013DB4C (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x18013FCA0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180140020 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804F2578 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(
        const ITEMIDLIST *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        int a3)
{
  CExplorerBrowser *v5; // rdi
  int v6; // ebx
  HRESULT TravelLog; // esi
  int v8; // r13d
  int v9; // r14d
  HRESULT v10; // eax
  BOOL v11; // eax
  const unsigned __int16 *v12; // rdx
  __int64 v14; // r8
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct ITravelLog *v16; // [rsp+28h] [rbp-18h] BYREF

  v5 = (CExplorerBrowser *)this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_CExplorerBrowser_BrowseObjectInternal_Start);
  v6 = 0;
  pv = 0LL;
  TravelLog = -2147467259;
  v8 = 0;
  v9 = a3 & 0xF000;
  if ( (a3 & 0xF000) == 0 )
  {
    v10 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pv);
LABEL_5:
    TravelLog = v10;
    goto LABEL_6;
  }
  if ( v9 != 4096 )
  {
    if ( v9 != 0x2000 )
    {
      if ( v9 != 0x4000 && v9 != 0x8000 )
        goto LABEL_19;
      TravelLog = CExplorerBrowser::GetTravelLog((LPVOID *)v5 + 17, &v16);
      if ( TravelLog >= 0 )
      {
        v14 = 1LL;
        if ( v9 == 0x4000 )
          v14 = 0xFFFFFFFFLL;
        TravelLog = ((__int64 (__fastcall *)(struct ITravelLog *, unsigned __int64, __int64))v16->lpVtbl->Travel)(
                      v16,
                      ((unsigned __int64)v5 + 136) & -(__int64)(v5 != 0LL),
                      v14);
        ((void (__fastcall *)(struct ITravelLog *))v16->lpVtbl->Release)(v16);
      }
      v8 = 1;
      goto LABEL_6;
    }
    this = (const ITEMIDLIST *)*((_QWORD *)v5 + 39);
    if ( !this || !this->mkid.cb )
      goto LABEL_19;
    v10 = SHILCloneParent(this, (struct _ITEMIDLIST_RELATIVE **)&pv);
    goto LABEL_5;
  }
  this = (const ITEMIDLIST *)*((_QWORD *)v5 + 39);
  if ( this )
  {
    v10 = SHILCombine(this, (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    goto LABEL_5;
  }
LABEL_6:
  if ( pv && !IsImmersivePicker(*((IUnknown **)v5 + 15)) )
  {
    v11 = IsFolderPicker(*((struct IUnknown **)v5 + 15));
    v12 = 0LL;
    if ( !v11 )
      v12 = (const unsigned __int16 *)*((_QWORD *)v5 + 59);
    if ( (int)ConvertTopViewIDList((const struct _ITEMIDLIST_ABSOLUTE *)pv, v12, (LPITEMIDLIST *)&v16) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&pv, (const ITEMIDLIST *)v16);
      CoTaskMemFree(v16);
    }
  }
  if ( TravelLog >= 0 && !v8 )
  {
    *((_DWORD *)v5 + 164) = 0;
    if ( (a3 & 0x100) != 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated((struct IUnknown *)v5 + 2, 0LL) )
        a3 |= 0x100000u;
      else
        *((_DWORD *)v5 + 164) = 1;
    }
    if ( (*((_BYTE *)v5 + 288) & 8) == 0 && (a3 & 0x100000) == 0 )
      v6 = 1;
    TravelLog = CExplorerBrowser::_BrowseToView(v5, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v6);
    CoTaskMemFree(pv);
  }
LABEL_19:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop);
  return (unsigned int)TravelLog;
}
