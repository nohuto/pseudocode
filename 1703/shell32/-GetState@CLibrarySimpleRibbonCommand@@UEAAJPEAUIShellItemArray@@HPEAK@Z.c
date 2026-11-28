/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180009990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x180009904 (s_GetShellItemBasedOnSelectionModel.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180021118 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800BC2F0 (ShouldNavPaneShowAllFolders.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1802281A0 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x1804561AC (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x1804563A0 (s_LSCTToFolderType.c)
 *     CanIncludeInLibrary @ 0x180462DC0 (CanIncludeInLibrary.c)
 *     IsInUsersLibrariesFolder @ 0x18046373C (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x1804645D8 (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v5; // r8d
  struct IUnknown *v7; // rdx
  unsigned int v9; // esi
  int ShellItemBasedOnSelectionModel; // r12d
  __int64 v12; // rax
  struct IShellItem *v13; // rdi
  bool v14; // sf
  int v15; // eax
  struct IShellItem *v16; // rcx
  BOOL v17; // eax
  _BYTE v18[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID v24; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v5 = *((_DWORD *)this + 4);
  v7 = (struct IUnknown *)*((_QWORD *)this - 1);
  v9 = 0;
  v19 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, v7, v5, &v19);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_2;
  v13 = v19;
  SafeRelease<IUpdatableItemSet>((char *)this + 24);
  *((_QWORD *)this + 3) = v13;
  ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->AddRef)(v13);
  if ( *((_DWORD *)this + 4) == 7 )
  {
    if ( !(unsigned int)CanIncludeInLibrary(v19) )
      goto LABEL_2;
LABEL_7:
    *a4 = 0;
    goto LABEL_2;
  }
  if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
    goto LABEL_2;
  v14 = GetKnownFolderId(v19, &v24) < 0;
  v15 = *((_DWORD *)this + 4);
  switch ( v15 )
  {
    case 0:
      goto LABEL_7;
    case 1:
      v17 = !v14;
      goto LABEL_34;
    case 2:
      v17 = v14;
LABEL_34:
      *a4 = v17;
      goto LABEL_2;
  }
  if ( v15 != 3 )
  {
    if ( v15 > 3 )
    {
      if ( v15 <= 5 )
      {
        v20 = 0LL;
        if ( (int)SHLoadLibraryFromItem(v19, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0 )
        {
          v22[0] = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, _QWORD *))(*(_QWORD *)v20 + 56LL))(
                 v20,
                 3LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 v22) >= 0
            && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v22[0] + 24LL))(v22[0], &v21) >= 0 )
          {
            LOBYTE(v9) = v21 <= 1;
            *a4 = v9;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v22);
        }
        goto LABEL_25;
      }
      if ( v15 == 6 )
        goto LABEL_7;
    }
    v16 = v19;
    *a4 = 0;
    v20 = 0LL;
    if ( (int)SHLoadLibraryFromItem(v16, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v20 + 104LL))(v20, v22) >= 0
      && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), v23) >= 0 )
    {
      v12 = v22[0] - v23[0];
      if ( v22[0] == v23[0] )
        v12 = v22[1] - v23[1];
      if ( !v12 )
        *a4 |= 8u;
    }
LABEL_25:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
    goto LABEL_2;
  }
  if ( (unsigned int)IsInUsersLibrariesFolder(v19) )
  {
    if ( !(unsigned int)ShouldNavPaneShowAllFolders() )
    {
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v19, v18);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        *a4 = v18[0] != 0 ? 8 : 0;
    }
  }
LABEL_2:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
