/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180014A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x180014AEC (s_GetShellItemBasedOnSelectionModel.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18003E578 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008B970 (ShouldNavPaneShowAllFolders.c)
 *     CanIncludeInLibrary @ 0x18014CE1C (CanIncludeInLibrary.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1802D7B74 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x1804D4D1C (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x1804D4F18 (s_LSCTToFolderType.c)
 *     IsInUsersLibrariesFolder @ 0x1804E2684 (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x1804E3584 (ShouldAllowLibraryEditing.c)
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
  struct IShellItem *v12; // rdi
  bool v13; // sf
  int v14; // eax
  bool v15; // cl
  struct IShellItem *v16; // rcx
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID v24; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v5 = *((unsigned int *)this + 4);
  v7 = *((_QWORD *)this - 1);
  v9 = 0;
  v19 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, v7, v5, &v19);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_2;
  v12 = v19;
  SafeRelease<IShellItemArray>((char *)this + 24);
  *((_QWORD *)this + 3) = v12;
  ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->AddRef)(v12);
  if ( *((_DWORD *)this + 4) == 7 )
  {
    if ( !(unsigned int)CanIncludeInLibrary(v19) )
      goto LABEL_2;
LABEL_33:
    *a4 = v9;
    goto LABEL_2;
  }
  if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
    goto LABEL_2;
  v13 = GetKnownFolderId(v19, &v24) < 0;
  v14 = *((_DWORD *)this + 4);
  v15 = !v13;
  switch ( v14 )
  {
    case 0:
      goto LABEL_33;
    case 1:
      LOBYTE(v9) = v15;
      goto LABEL_33;
    case 2:
      LOBYTE(v9) = !v15;
      goto LABEL_33;
  }
  if ( v14 != 3 )
  {
    if ( v14 > 3 )
    {
      if ( v14 <= 5 )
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
          ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(v22);
        }
        goto LABEL_21;
      }
      if ( v14 == 6 )
        goto LABEL_33;
    }
    v16 = v19;
    *a4 = 0;
    v20 = 0LL;
    if ( (int)SHLoadLibraryFromItem(v16, 0LL, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v20 + 104LL))(v20, v22) >= 0
      && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), v23) >= 0 )
    {
      v17 = v22[0] - v23[0];
      if ( v22[0] == v23[0] )
        v17 = v22[1] - v23[1];
      if ( !v17 )
        *a4 |= 8u;
    }
LABEL_21:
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
