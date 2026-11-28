/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804587D0
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804584F0 (-Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18000AF3C (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180457C60 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x180458B48 (s_CreateCIncludeInLibraryCommand.c)
 *     ShouldAllowLibraryEditing @ 0x180466DB8 (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  unsigned int v2; // edi
  signed int Title; // ebx
  HDPA v4; // rax
  char v5; // r12
  unsigned int v6; // r14d
  unsigned int v7; // r13d
  __int64 v8; // rsi
  signed int v9; // eax
  int v10; // r8d
  bool v11; // di
  _DWORD *v12; // rax
  char *Ptr; // rax
  int inserted; // eax
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  PCNZWCH lpString2; // [rsp+38h] [rbp-48h] BYREF
  PCNZWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  Title = *((_QWORD *)this + 2) == 0LL ? 0x8007000E : 0;
  if ( !*((_QWORD *)this + 2) )
  {
    v4 = g_pfn_DPA_Create(10);
    *((_QWORD *)this + 2) = v4;
    Title = v4 == 0LL ? 0x8007000E : 0;
    if ( v4 )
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
          v5 = 0;
          v6 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              v7 = v6;
              if ( v5 )
                goto LABEL_41;
              v19 = 0LL;
              v8 = 0LL;
              v16 = 0LL;
              v9 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **))(*(_QWORD *)v20 + 24LL))(
                     v20,
                     1LL,
                     &v19);
              Title = v9;
              if ( !v9 )
                break;
              if ( v9 != 1 )
                goto LABEL_20;
              Title = s_CreateCIncludeInLibraryCommand(0LL, &v16);
              if ( Title >= 0 )
              {
                v5 = 1;
LABEL_19:
                v8 = v16;
LABEL_20:
                if ( Title >= 0 && v8 )
                {
                  if ( v5 )
                  {
                    Title = -2147024882;
                    if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, (void *)v8) != -1 )
                      Title = 0;
                  }
                  else
                  {
                    Title = CIncludeInLibraryCommand::GetTitle(
                              (CIncludeInLibraryCommand *)(v8 + 16),
                              0LL,
                              (unsigned __int16 **)&lpString1);
                    if ( Title >= 0 )
                    {
                      while ( 1 )
                      {
                        v12 = (_DWORD *)*((_QWORD *)this + 2);
                        if ( v12 )
                          LODWORD(v12) = *v12;
                        if ( v2 >= (unsigned int)v12 )
                          break;
                        Ptr = (char *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v2);
                        Title = CIncludeInLibraryCommand::GetTitle(
                                  (CIncludeInLibraryCommand *)(Ptr + 16),
                                  0LL,
                                  (unsigned __int16 **)&lpString2);
                        if ( Title < 0 )
                        {
                          v2 = 0;
                          goto LABEL_35;
                        }
                        if ( CompareStringW(0x400u, 9u, lpString1, -1, lpString2, -1) == 1 )
                        {
                          CoTaskMemFree((LPVOID)lpString2);
                          break;
                        }
                        ++v2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                      inserted = DPA_InsertPtr(*((HDPA *)this + 2), v2, (void *)v8);
                      Title = -2147024882;
                      v2 = 0;
                      if ( inserted != -1 )
                        Title = 0;
LABEL_35:
                      CoTaskMemFree((LPVOID)lpString1);
                    }
                  }
                }
              }
LABEL_40:
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
              if ( Title < 0 )
                goto LABEL_41;
            }
            v11 = (int)GetKnownFolderId(v19, &v22, v10) >= 0;
            if ( !(unsigned int)ShouldAllowLibraryEditing(v19) )
              goto LABEL_39;
            if ( v11 || v6 < 0x2D )
              break;
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
            v2 = 0;
          }
          Title = s_CreateCIncludeInLibraryCommand(v19, &v16);
          if ( Title >= 0 )
          {
            ++v6;
            if ( v11 )
              v6 = v7;
            v2 = 0;
            goto LABEL_19;
          }
LABEL_39:
          v2 = 0;
          goto LABEL_40;
        }
LABEL_41:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
  }
  return (unsigned int)Title;
}
