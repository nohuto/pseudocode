/*
 * XREFs of ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x1802D5DD0
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1802D7B94 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IAssociationArray *a2,
        const WCHAR *a3,
        char a4,
        bool a5)
{
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  const EVENT_DESCRIPTOR *v10; // rdx
  int v12; // [rsp+68h] [rbp+20h] BYREF

  if ( a4
    || (v7 = *(_QWORD *)a2,
        v8 = 0,
        v12 = 0,
        (*(void (__fastcall **)(struct IAssociationArray *, __int64, const wchar_t *, int *))(v7 + 32))(
          a2,
          17760256LL,
          L"EditFlags",
          &v12),
        (v12 & 0x200000) == 0) )
  {
    if ( (unsigned int)(RegGetValueW(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModel\\FileLaunchElevationBlockList",
                          a3,
                          0xFFFFu,
                          0LL,
                          0LL,
                          0LL)
                      - 2) <= 1 )
      return 0;
    v8 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF2u);
    if ( a5 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      {
        v10 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_9:
        Template_z(v9, v10, (const wchar_t *)a3);
      }
    }
    else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
    {
      v10 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_9;
    }
    *((_DWORD *)this + 16) = 1;
  }
  return v8;
}
