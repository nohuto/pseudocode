/*
 * XREFs of ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1802D7B94
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1802D60C4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1802D6580 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1802D80F8 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18027C260 (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1802D48F4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1802D5D88 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x1802D5DD0 (-_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEB.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1805789D4 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        char a4,
        bool a5)
{
  int v9; // ebx
  const struct _GUID *v10; // rdx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  bool v13; // al
  bool v14; // r15
  char v15; // di
  __int64 v16; // rcx
  const EVENT_DESCRIPTOR *v17; // rdx
  struct IAssociationArray *v19[2]; // [rsp+30h] [rbp-38h] BYREF

  v19[1] = (struct IAssociationArray *)-2LL;
  if ( !(unsigned int)IsStartScreenFilterEnabled() )
  {
    v19[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
    if ( a2 )
      v11 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IAssociationArray **))a2->lpVtbl->BindToHandler)(
              a2,
              0LL,
              &BHID_AssociationArray,
              &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
              v19);
    else
      v11 = AssocCreateAndInit(a3, v10, (void **)v19);
    v9 = v11;
    if ( v11 < 0 )
      goto LABEL_26;
    v13 = IsVerbHandlerAppxPackaged(v19[0], v12);
    v14 = v13;
    v15 = 1;
    if ( !a4 && v13 )
    {
LABEL_20:
      if ( v9 >= 0 && a2 )
      {
        if ( a4 || v14 )
          v15 = 0;
        v9 = SetForceDownloadIfNeeded(a2, v15);
      }
      goto LABEL_26;
    }
    v9 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 1);
    if ( v9 < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      return (unsigned int)v9;
    }
    if ( !AssocIsDangerous((PCWSTR)a3) )
    {
LABEL_18:
      if ( v9 >= 0 )
      {
        v9 = CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
               this,
               v19[0],
               (const WCHAR *)a3,
               *((_BYTE *)this + 58),
               a5);
        goto LABEL_20;
      }
      goto LABEL_26;
    }
    v9 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF1u);
    if ( a5 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      {
        v17 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_16:
        Template_z(v16, v17, a3);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_16;
    }
    *((_DWORD *)this + 16) = 1;
    goto LABEL_18;
  }
  v9 = -2147024891;
  *((_DWORD *)this + 16) = 7;
  return (unsigned int)v9;
}
