/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804D0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800D9360 (ShouldNavPaneShowAllFolders.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x1802782AC (SHLoadLibraryFromItem.c)
 *     sub_1804D20A0 @ 0x1804D20A0 (sub_1804D20A0.c)
 *     sub_1804D2178 @ 0x1804D2178 (sub_1804D2178.c)
 *     sub_1804D2430 @ 0x1804D2430 (sub_1804D2430.c)
 *     CanIncludeInLibrary @ 0x1804DED20 (CanIncludeInLibrary.c)
 *     IsInUsersLibrariesFolder @ 0x1804DF840 (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x1804E096C (ShouldAllowLibraryEditing.c)
 *     GetKnownFolderId @ 0x1804FE20C (GetKnownFolderId.c)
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
  int v10; // r12d
  __int64 v11; // rdi
  bool v12; // sf
  int v13; // eax
  bool v14; // cl
  __int64 v15; // rcx
  __int64 v16; // rax
  _BYTE v18[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v24[16]; // [rsp+60h] [rbp-20h] BYREF

  *a4 = 1;
  v5 = *((unsigned int *)this + 4);
  v7 = *((_QWORD *)this - 1);
  v9 = 0;
  v19 = 0LL;
  v10 = sub_1804D2178(a2, v7, v5, &v19);
  if ( v10 < 0 )
    goto LABEL_33;
  v11 = v19;
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  *((_QWORD *)this + 3) = v11;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  if ( *((_DWORD *)this + 4) != 7 )
  {
    if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
      goto LABEL_33;
    v12 = (int)GetKnownFolderId(v19, v24) < 0;
    v13 = *((_DWORD *)this + 4);
    v14 = !v12;
    if ( v13 )
    {
      switch ( v13 )
      {
        case 1:
          LOBYTE(v9) = v14;
          break;
        case 2:
          LOBYTE(v9) = !v14;
          break;
        case 3:
          if ( (unsigned int)IsInUsersLibrariesFolder(v19) )
          {
            if ( !ShouldNavPaneShowAllFolders() )
            {
              v10 = sub_1804D20A0(v19, v18);
              if ( v10 >= 0 )
                *a4 = v18[0] != 0 ? 8 : 0;
            }
          }
          goto LABEL_33;
        default:
          if ( v13 <= 3 )
            goto LABEL_13;
          if ( v13 <= 5 )
          {
            v20 = 0LL;
            if ( (int)SHLoadLibraryFromItem(v19, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0 )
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
              ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v22);
            }
            goto LABEL_25;
          }
          if ( v13 != 6 )
          {
LABEL_13:
            v15 = v19;
            *a4 = 0;
            v20 = 0LL;
            if ( (int)SHLoadLibraryFromItem(v15, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v20) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v20 + 104LL))(v20, v22) >= 0
              && (int)sub_1804D2430(*((unsigned int *)this + 4), v23) >= 0 )
            {
              v16 = v22[0] - v23[0];
              if ( v22[0] == v23[0] )
                v16 = v22[1] - v23[1];
              if ( !v16 )
                *a4 |= 8u;
            }
LABEL_25:
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
            goto LABEL_33;
          }
          break;
      }
    }
LABEL_32:
    *a4 = v9;
    goto LABEL_33;
  }
  if ( (unsigned int)CanIncludeInLibrary(v19) )
    goto LABEL_32;
LABEL_33:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
  return (unsigned int)v10;
}
