/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800D89D0
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1800D8BE8 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008D520 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800D8960 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800D8CC8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800FBC20 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1800FD58C (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?IsFolderPicker@@YAHPEAUIUnknown@@@Z @ 0x1800FDC4C (-IsFolderPicker@@YAHPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180476374 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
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
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  __int64 v14; // r8
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct ITravelLog *v16; // [rsp+28h] [rbp-18h] BYREF

  v5 = (CExplorerBrowser *)this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_CExplorerBrowser_BrowseObjectInternal_Start);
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
        v14 = 0xFFFFFFFFLL;
        if ( v9 != 0x4000 )
          v14 = 1LL;
        TravelLog = ((__int64 (__fastcall *)(struct ITravelLog *, _QWORD, __int64))v16->lpVtbl->Travel)(
                      v16,
                      ((unsigned __int64)v5 + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64),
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
  if ( pv && !(unsigned int)IsImmersivePicker(*((IUnknown **)v5 + 15)) )
  {
    v11 = IsFolderPicker(*((struct IUnknown **)v5 + 15));
    v12 = 0LL;
    if ( !v11 )
      v12 = (const unsigned __int16 *)*((_QWORD *)v5 + 59);
    if ( (int)ConvertTopViewIDList((LPCITEMIDLIST)pv, v12, (struct _ITEMIDLIST_ABSOLUTE **)&v16) >= 0 )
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
      if ( IsCurrentTravelEntryAutoNavigated(
             (struct IUnknown *)(-(__int64)(v5 != 0LL) & ((unsigned __int64)v5 + 16)),
             0LL) )
      {
        a3 = 0x100000;
      }
      else
      {
        *((_DWORD *)v5 + 164) = 1;
      }
    }
    if ( (*((_BYTE *)v5 + 288) & 8) == 0 && (a3 & 0x100000) == 0 )
      v6 = 1;
    TravelLog = CExplorerBrowser::_BrowseToView(v5, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v6);
    CoTaskMemFree(pv);
  }
LABEL_19:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_CExplorerBrowser_BrowseObjectInternal_Stop);
  return (unsigned int)TravelLog;
}
