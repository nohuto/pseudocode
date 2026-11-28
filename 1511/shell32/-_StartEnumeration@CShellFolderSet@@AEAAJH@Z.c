/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18006AA68
 * Callers:
 *     ?RefreshSet@CShellFolderSet@@UEAAJXZ @ 0x18006ACD0 (-RefreshSet@CShellFolderSet@@UEAAJXZ.c)
 *     ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x18006AD40 (-HasItems@CShellFolderSet@@UEAAJPEAH@Z.c)
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z @ 0x18006AD70 (-Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEF.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800CE780 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1802D9150 (-GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18006A3F0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ??0CShellFolderSetEnumTask@@QEAA@XZ @ 0x18006A808 (--0CShellFolderSetEnumTask@@QEAA@XZ.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x18006ABD4 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ILIsEqualIncludingHiddenEx @ 0x1800CE24C (ILIsEqualIncludingHiddenEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  IUnknown *v4; // rcx
  struct IUnknown *v5; // rdi
  CShellFolderSetEnumTask *v6; // rax
  CShellFolderSetEnumTask *v7; // r14
  int v8; // edi
  struct IUnknown *v10; // [rsp+50h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-30h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 28) = 1;
  v4 = (IUnknown *)*((_QWORD *)this + 1);
  v5 = 0LL;
  v10 = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( (unsigned int)ILIsEqualIncludingHiddenEx(ppidl, *((_QWORD *)this + 5), 0xFFFFFFFFLL) )
    {
      v5 = (struct IUnknown *)*((_QWORD *)this + 1);
      v10 = v5;
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = (CShellFolderSetEnumTask *)DirectUI::HAllocAndZero((DirectUI *)0x90);
  if ( v6 )
    v7 = CShellFolderSetEnumTask::CShellFolderSetEnumTask(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = CShellFolderSetEnumTask::Initialize(
           v7,
           *((HWND *)this + 15),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 5),
           *((const struct _ITEMID_CHILD **)this + 6),
           *((IUnknown **)this + 9),
           *((_DWORD *)this + 16),
           *((_DWORD *)this + 17),
           a2,
           v5);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, CShellFolderSetEnumTask *, void *, _QWORD, int))(**((_QWORD **)this + 11)
                                                                                             + 24LL))(
             *((_QWORD *)this + 11),
             v7,
             &unk_1805FB2A8,
             0LL,
             0x10000000);
      if ( v8 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    (*(void (__fastcall **)(CShellFolderSetEnumTask *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
  }
  SafeRelease<IUnknown>(&v10);
  return (unsigned int)v8;
}
