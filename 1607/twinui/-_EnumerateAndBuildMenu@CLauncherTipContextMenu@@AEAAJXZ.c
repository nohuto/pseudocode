/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x180403410
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z @ 0x180404114 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x1804008FC (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ??1CShallowContainerIterator@@QEAA@XZ @ 0x180400B0C (--1CShallowContainerIterator@@QEAA@XZ.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18040131C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804019B4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole@@@wi.c)
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x1804027A0 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x180402CB0 (-_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildMenu(CLauncherTipContextMenu *this)
{
  signed int Error; // edi
  void *v3; // rbx
  IShellItem *v4; // rbx
  HMENU PopupMenu; // rax
  UINT_PTR i; // r14
  __int64 v7; // rbx
  HMENU v8; // rax
  __int64 v9; // r8
  const WCHAR *v10; // r15
  __int64 v11; // r9
  signed int v12; // eax
  unsigned __int16 v14[4]; // [rsp+38h] [rbp-D0h] BYREF
  struct IShellItem *ppv; // [rsp+40h] [rbp-C8h] BYREF
  IShellItem *psiParent; // [rsp+48h] [rbp-C0h] BYREF
  void *v17; // [rsp+50h] [rbp-B8h] BYREF
  IShellItem *v18; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellItem2 *v19; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v20[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  wchar_t *Source; // [rsp+88h] [rbp-80h] BYREF
  __int64 v25; // [rsp+90h] [rbp-78h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int16 *v28; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v29[3]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD v30[8]; // [rsp+C8h] [rbp-40h] BYREF
  _SHFILEOPSTRUCTW FileOp; // [rsp+E8h] [rbp-20h] BYREF
  wchar_t Destination[264]; // [rsp+128h] [rbp+20h] BYREF
  wchar_t Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_MakePowershellTheDefaultConsole>::ReportUsageToService();
  *((_BYTE *)this + 313) = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowCommandPromptOnWinX) )
  {
    *((_BYTE *)this + 313) = 1;
  }
  else if ( SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              (const WCHAR *)L"DontUsePowerShellOnWinX",
              v20) >= 0 )
  {
    *((_BYTE *)this + 313) = v20[0] != 0;
  }
  psiParent = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psiParent);
  Error = SHGetKnownFolderItem(
            &FOLDERID_LocalAppData,
            KF_FLAG_DEFAULT,
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&psiParent);
  if ( Error >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    Error = SHCreateItemFromRelativeName(
              psiParent,
              L"Microsoft\\Windows\\WinX",
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&ppv);
    if ( Error == -2147024894 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
      Error = SHGetKnownFolderItem(
                &FOLDERID_UserProfiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v18);
      if ( Error >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
        Error = SHCreateItemFromRelativeName(
                  v18,
                  L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v17);
        if ( Error >= 0 )
        {
          v3 = v17;
          Source = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
          v25 = -1LL;
          v26 = -1LL;
          Error = (*(__int64 (__fastcall **)(void *, __int64, wchar_t **))(*(_QWORD *)v3 + 40LL))(
                    v3,
                    2147844096LL,
                    &Source);
          if ( Error >= 0 )
          {
            memset_0(Destination, 0, 0x208uLL);
            if ( wcscpy_s(Destination, 0x104uLL, Source) )
            {
              Error = -2147467259;
            }
            else
            {
              v4 = psiParent;
              v21 = 0LL;
              v22 = 0LL;
              v23 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
              v22 = -1LL;
              v23 = -1LL;
              Error = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))v4->lpVtbl->GetDisplayName)(
                        v4,
                        2147844096LL,
                        &v21);
              if ( Error >= 0 )
              {
                memset_0(Buffer, 0, 0x208uLL);
                if ( swprintf_s(Buffer, 0x104uLL, L"%s\\%s", v21, L"Microsoft\\Windows\\WinX") <= 0
                  || (memset_0(&FileOp, 0, sizeof(FileOp)),
                      FileOp.wFunc = 2,
                      FileOp.pFrom = (PCZZWSTR)Destination,
                      FileOp.pTo = (PCZZWSTR)Buffer,
                      FileOp.fFlags = 2564,
                      SHFileOperationW(&FileOp)) )
                {
                  Error = -2147467259;
                }
                else
                {
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
                  Error = SHCreateItemFromRelativeName(
                            psiParent,
                            L"Microsoft\\Windows\\WinX",
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&ppv);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    }
    if ( Error >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)v30, ppv, 32);
      Error = v30[0];
      if ( v30[0] >= 0 )
      {
        v19 = 0LL;
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)v30, &v19) )
            break;
          if ( *((_QWORD *)this + 19) )
            CLauncherTipContextMenu::_AddSeparator(this);
          Error = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, (struct IShellItem *)v19);
          if ( Error < 0 )
            break;
          if ( *((_BYTE *)this + 290) )
          {
            Error = -2147467260;
            break;
          }
          Error = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v30);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    if ( Error >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      *((_QWORD *)this + 37) = PopupMenu;
      if ( PopupMenu )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_49;
      }
      for ( i = *((_QWORD *)this + 19); i; --i )
      {
        v27 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i - 8);
        v7 = v27;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
        AppendMenuW(*((HMENU *)this + 37), *(_BYTE *)(v7 + 8) != 0 ? 0x800 : 0, i, *(LPCWSTR *)(v7 + 16));
        if ( i == 2 )
        {
          v8 = CreatePopupMenu();
          *((_QWORD *)this + 38) = v8;
          Error = v8 ? 0 : ResultFromKnownLastError();
          if ( Error >= 0 )
          {
            memset(v29, 0, sizeof(v29));
            v10 = 0LL;
            Error = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x2AB2u,
                   v9,
                   (const unsigned __int16 **)&v28,
                   v14) )
            {
              v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v29,
                      (__int64)v28,
                      v14[0],
                      v11);
              v10 = (const WCHAR *)v29[0];
              Error = v12;
            }
            if ( Error >= 0 )
              AppendMenuW(*((HMENU *)this + 37), 0x10u, *((unsigned int *)this + 76), v10);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
LABEL_49:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)Error;
}
