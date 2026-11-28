/*
 * XREFs of ??1CAutoComplete@@MEAA@XZ @ 0x1800F39A8
 * Callers:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800F42F8 (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     RemoveWindowSubclass @ 0x1800C4CF4 (RemoveWindowSubclass.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1800EFE30 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F46A0 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800FCC58 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::~CAutoComplete(CAutoComplete *this)
{
  HWND v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  void *v9; // rcx

  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 6) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  v2 = (HWND)*((_QWORD *)this + 140);
  if ( v2 )
    RemoveWindowSubclass(v2, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  SafeRelease<IEnumString>((CACLIShellFolder **)this + 146);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 147);
  SafeRelease<IEnumString>((CACLIShellFolder **)this + 165);
  SetStr((unsigned __int16 **)this + 143, 0LL);
  *((_DWORD *)this + 288) = 0;
  SetStr((unsigned __int16 **)this + 153, 0LL);
  LocalFree(*((HLOCAL *)this + 166));
  v3 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v3 )
  {
    DPA_Destroy(v3);
    *((_QWORD *)this + 151) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 150);
  if ( v4 )
  {
    DPA_Destroy(v4);
    *((_QWORD *)this + 150) = 0LL;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v5 )
  {
    DPA_Destroy(v5);
    *((_QWORD *)this + 152) = 0LL;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 149);
  if ( v6 )
    g_pfn_DPA_DestroyCallback(v6, CAutoComplete::_DPADestroyCallback, 0LL);
  v7 = *((_QWORD *)this + 8);
  if ( v7 )
  {
    v9 = *(void **)(v7 + 32);
    *(_DWORD *)(v7 + 24) = 1;
    if ( v9 )
      SetEvent(v9);
    SafeRelease<CACJobManager>((char *)this + 64);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 148);
  if ( !*((_DWORD *)this + 341) )
    CoUninitialize();
  SysFreeString(*((BSTR *)this + 172));
  v8 = *((_QWORD *)this + 171);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 32));
}
