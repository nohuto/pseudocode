/*
 * XREFs of ??1CAutoComplete@@MEAA@XZ @ 0x18014987C
 * Callers:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x18014A24C (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     RemoveWindowSubclass @ 0x180088484 (RemoveWindowSubclass.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1801471A8 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x18014A418 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x18014A660 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x18014A770 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x18014A880 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::~CAutoComplete(CAutoComplete *this)
{
  HWND v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  CACJobManager *v6; // rcx
  __int64 v7; // rcx

  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 6) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  v2 = (HWND)*((_QWORD *)this + 140);
  if ( v2 )
    RemoveWindowSubclass(v2, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  SafeRelease<IEnumString>((CACLMulti **)this + 146);
  SafeRelease<IViewSettings>((__int64 *)this + 147);
  SafeRelease<IEnumString>((CACLMulti **)this + 165);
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
  CAutoComplete::_FreeDPAPtrs(*((struct _DPA **)this + 149));
  v6 = (CACJobManager *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    CACJobManager::StopSearch(v6);
    SafeRelease<CACJobManager>((char *)this + 64);
  }
  SafeRelease<IUnknown>((CPropertyValue **)this + 148);
  if ( !*((_DWORD *)this + 341) )
    CoUninitialize();
  SysFreeString(*((BSTR *)this + 172));
  v7 = *((_QWORD *)this + 171);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 32));
}
