/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18000CE50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18000AF3C (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x18000CF24 (s_GetShellItemBasedOnSelectionModel.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008A250 (ShouldNavPaneShowAllFolders.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x180229DA0 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x180458BE0 (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x180458DD0 (s_LSCTToFolderType.c)
 *     CanIncludeInLibrary @ 0x1804655A0 (CanIncludeInLibrary.c)
 *     IsInUsersLibrariesFolder @ 0x180465F1C (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x180466DB8 (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v9; // esi
  int ShellItemBasedOnSelectionModel; // r12d
  __int64 v12; // rax
  struct IShellItem *v13; // rdi
  int v14; // r8d
  bool v15; // sf
  int v16; // eax
  struct IShellItem *v17; // rcx
  BOOL v18; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-31h] BYREF
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID v25; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v5 = *((unsigned int *)this + 4);
  v7 = *((_QWORD *)this - 1);
  v9 = 0;
  v20 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, v7, v5, &v20);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_2;
  v13 = v20;
  SafeRelease<IShellItemArray>((char *)this + 24);
  *((_QWORD *)this + 3) = v13;
  ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->AddRef)(v13);
  if ( *((_DWORD *)this + 4) == 7 )
  {
    if ( !(unsigned int)CanIncludeInLibrary(v20) )
      goto LABEL_2;
LABEL_7:
    *a4 = 0;
    goto LABEL_2;
  }
  if ( !(unsigned int)ShouldAllowLibraryEditing(v20) )
    goto LABEL_2;
  v15 = (int)GetKnownFolderId(v20, &v25, v14) < 0;
  v16 = *((_DWORD *)this + 4);
  switch ( v16 )
  {
    case 0:
      goto LABEL_7;
    case 1:
      v18 = !v15;
      goto LABEL_34;
    case 2:
      v18 = v15;
LABEL_34:
      *a4 = v18;
      goto LABEL_2;
  }
  if ( v16 != 3 )
  {
    if ( v16 > 3 )
    {
      if ( v16 <= 5 )
      {
        v21 = 0LL;
        if ( (int)SHLoadLibraryFromItem(v20, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v21) >= 0 )
        {
          v23[0] = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v21 + 56LL))(
                 v21,
                 3LL,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 v23) >= 0
            && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23[0] + 24LL))(v23[0], &v22) >= 0 )
          {
            LOBYTE(v9) = v22 <= 1;
            *a4 = v9;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v23);
        }
        goto LABEL_25;
      }
      if ( v16 == 6 )
        goto LABEL_7;
    }
    v17 = v20;
    *a4 = 0;
    v21 = 0LL;
    if ( (int)SHLoadLibraryFromItem(v17, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v21) >= 0
      && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 104LL))(v21, v23) >= 0
      && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), v24) >= 0 )
    {
      v12 = v23[0] - v24[0];
      if ( v23[0] == v24[0] )
        v12 = v23[1] - v24[1];
      if ( !v12 )
        *a4 |= 8u;
    }
LABEL_25:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
    goto LABEL_2;
  }
  if ( (unsigned int)IsInUsersLibrariesFolder(v20) )
  {
    if ( !(unsigned int)ShouldNavPaneShowAllFolders() )
    {
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v20, v19);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        *a4 = v19[0] != 0 ? 8 : 0;
    }
  }
LABEL_2:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
