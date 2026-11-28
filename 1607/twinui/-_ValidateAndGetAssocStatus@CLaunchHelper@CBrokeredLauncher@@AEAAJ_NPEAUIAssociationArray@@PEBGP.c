/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D969C
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4AssocStatus@12@@Z @ 0x1802D9990 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4Ass.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1802D9A98 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAP.c)
 * Callees:
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802D11F0 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEA_N@Z @ 0x1802D7D50 (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEA_N@Z.c)
 *     ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1802D8088 (-_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1802D9590 (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1805789D4 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        CBrokeredLauncher::CLaunchHelper *this,
        char a2,
        struct IAssociationArray *a3,
        const unsigned __int16 *a4,
        struct IShellItem *a5,
        enum CBrokeredLauncher::CLaunchHelper::AssocStatus *a6,
        unsigned __int16 **a7)
{
  unsigned __int16 **v11; // r12
  int IsFileOwnedByTrustedInstaller; // ebx
  __int64 v13; // r9
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rcx
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 v18; // rcx
  const EVENT_DESCRIPTOR *v19; // rdx
  LPCWCH v20; // rax
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h]
  __int64 v27; // [rsp+60h] [rbp-10h]

  v11 = a7;
  *a7 = 0LL;
  lpString1 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v23 = -1LL;
  v24 = -1LL;
  IsFileOwnedByTrustedInstaller = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPCWCH *))(*(_QWORD *)a3 + 24LL))(
                                    a3,
                                    458756LL,
                                    0LL,
                                    &lpString1);
  if ( IsFileOwnedByTrustedInstaller < 0 )
    goto LABEL_37;
  if ( !*((_BYTE *)this + 58) )
  {
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Undecided") )
    {
LABEL_6:
      *(_DWORD *)a6 = 2;
LABEL_36:
      v20 = lpString1;
      lpString1 = 0LL;
      v24 = 0LL;
      v23 = 0LL;
      *v11 = (unsigned __int16 *)v20;
      goto LABEL_37;
    }
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(lpString1, L"Unknown") )
      goto LABEL_10;
    if ( CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(a3) )
    {
      IsFileOwnedByTrustedInstaller = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                        (__int64)&lpString1,
                                        (__int64)L"Unknown",
                                        0xFFFFFFFFFFFFFFFFuLL,
                                        v15);
      if ( IsFileOwnedByTrustedInstaller < 0 )
        goto LABEL_37;
LABEL_10:
      *(_DWORD *)a6 = 0;
      goto LABEL_36;
    }
    if ( !a2 && a5 && (unsigned int)IShellItem_IsFolder(a5) )
    {
LABEL_35:
      *(_DWORD *)a6 = 1;
      goto LABEL_36;
    }
    if ( IsVerbHandlerAppxPackaged(a3, v14) )
    {
LABEL_34:
      if ( IsFileOwnedByTrustedInstaller < 0 )
        goto LABEL_37;
      goto LABEL_35;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a3 + 24LL))(
           a3,
           34013210LL,
           0LL,
           &v25) >= 0 )
    {
      IsFileOwnedByTrustedInstaller = CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller(
                                        (const WCHAR *)v25,
                                        (bool *)&a7);
      if ( IsFileOwnedByTrustedInstaller < 0 )
        goto LABEL_33;
      if ( !(_BYTE)a7 )
        goto LABEL_33;
      LODWORD(a7) = 0;
      (*(void (__fastcall **)(struct IAssociationArray *, __int64, const wchar_t *, unsigned __int16 ***))(*(_QWORD *)a3 + 32LL))(
        a3,
        17760256LL,
        L"EditFlags",
        &a7);
      if ( ((unsigned int)a7 & 0x200000) != 0 )
        goto LABEL_33;
      IsFileOwnedByTrustedInstaller = -2147024891;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFCu);
      if ( a2 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
        {
          v17 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_24:
          Template_z(v16, v17, a4);
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      {
        v17 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_UriLaunch_UnsupportedScheme;
        goto LABEL_24;
      }
      *((_DWORD *)this + 16) = 2;
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      goto LABEL_34;
    }
    IsFileOwnedByTrustedInstaller = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFDu);
    if ( a2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      {
        v19 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_31:
        Template_z(v18, v19, a4);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
    {
      v19 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_UriLaunch_UnsupportedScheme;
      goto LABEL_31;
    }
    *((_DWORD *)this + 16) = 1;
    goto LABEL_33;
  }
  IsFileOwnedByTrustedInstaller = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                    (__int64)&lpString1,
                                    (__int64)L"Undecided",
                                    0xFFFFFFFFFFFFFFFFuLL,
                                    v13);
  if ( IsFileOwnedByTrustedInstaller >= 0 )
    goto LABEL_6;
LABEL_37:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)IsFileOwnedByTrustedInstaller;
}
