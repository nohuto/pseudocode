/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x180455DA0
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180455AA0 (-Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180021118 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180455210 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x180456114 (s_CreateCIncludeInLibraryCommand.c)
 *     ShouldAllowLibraryEditing @ 0x1804645D8 (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  signed int Title; // ebx
  HDPA v3; // rax
  char v4; // r15
  unsigned int v5; // r12d
  char *v6; // rdi
  signed int v7; // eax
  __int64 v8; // r8
  bool v9; // di
  bool v10; // zf
  unsigned int i; // esi
  _DWORD *v12; // rax
  unsigned int v13; // eax
  char *Ptr; // rax
  void *p; // [rsp+30h] [rbp-50h] BYREF
  PCNZWCH lpString2; // [rsp+38h] [rbp-48h] BYREF
  PCNZWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-20h] BYREF

  Title = *((_QWORD *)this + 2) == 0LL ? 0x8007000E : 0;
  if ( !*((_QWORD *)this + 2) )
  {
    v3 = g_pfn_DPA_Create(10);
    *((_QWORD *)this + 2) = v3;
    Title = v3 == 0LL ? 0x8007000E : 0;
    if ( v3 )
    {
      ppv = 0LL;
      Title = SHGetKnownFolderItem(
                &FOLDERID_UsersLibraries,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &ppv);
      if ( Title >= 0 )
      {
        v20 = 0LL;
        Title = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  0LL,
                  &BHID_EnumItems,
                  &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                  &v20);
        if ( Title >= 0 )
        {
          v4 = 0;
          v5 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              if ( v4 )
                goto LABEL_37;
              v19 = 0LL;
              v6 = 0LL;
              p = 0LL;
              v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **))(*(_QWORD *)v20 + 24LL))(
                     v20,
                     1LL,
                     &v19);
              Title = v7;
              if ( !v7 )
                break;
              if ( v7 != 1 )
                goto LABEL_18;
              Title = s_CreateCIncludeInLibraryCommand(0LL, &p);
              if ( Title >= 0 )
              {
                v6 = (char *)p;
                v4 = 1;
                goto LABEL_18;
              }
LABEL_36:
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
              if ( Title < 0 )
                goto LABEL_37;
            }
            v9 = (int)GetKnownFolderId(v19, &v22, v8) >= 0;
            if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
              goto LABEL_36;
            if ( v9 || v5 < 0x2D )
            {
              Title = s_CreateCIncludeInLibraryCommand(v19, &p);
              if ( Title >= 0 )
              {
                v10 = !v9;
                v6 = (char *)p;
                if ( v10 )
                  ++v5;
LABEL_18:
                if ( Title >= 0 && v6 )
                {
                  if ( v4 )
                  {
                    Title = -2147024882;
                    if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v6) != -1 )
                      Title = 0;
                  }
                  else
                  {
                    Title = CIncludeInLibraryCommand::GetTitle(
                              (CIncludeInLibraryCommand *)(v6 + 16),
                              0LL,
                              (unsigned __int16 **)&lpString1);
                    if ( Title >= 0 )
                    {
                      for ( i = 0; ; ++i )
                      {
                        v12 = (_DWORD *)*((_QWORD *)this + 2);
                        v13 = v12 ? *v12 : 0;
                        if ( i >= v13 )
                          break;
                        Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), i);
                        Title = CIncludeInLibraryCommand::GetTitle(
                                  (CIncludeInLibraryCommand *)(Ptr + 16),
                                  0LL,
                                  (unsigned __int16 **)&lpString2);
                        if ( Title < 0 )
                          goto LABEL_33;
                        if ( CompareStringW(0x400u, 9u, lpString1, -1, lpString2, -1) == 1 )
                        {
                          CoTaskMemFree((LPVOID)lpString2);
                          break;
                        }
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                      Title = -2147024882;
                      if ( DPA_InsertPtr(*((HDPA *)this + 2), i, v6) != -1 )
                        Title = 0;
LABEL_33:
                      CoTaskMemFree((LPVOID)lpString1);
                    }
                  }
                }
                goto LABEL_36;
              }
              goto LABEL_36;
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
          }
        }
LABEL_37:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
  }
  return (unsigned int)Title;
}
