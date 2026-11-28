/*
 * XREFs of ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802E5BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800288F4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801AA66C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1802E69A0 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 */

__int64 __fastcall CMtPtLocal::SetLabel(CMtPtLocal *this, HWND a2, LPCWSTR lpVolumeName)
{
  unsigned int v6; // ebx
  const WCHAR *v7; // rax
  DWORD LastError; // eax
  CMtPtLocal *v9; // rcx
  HINSTANCE v10; // rax
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rax
  HINSTANCE v14; // rax
  HMODULE hLibModule; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2147467259;
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
  if ( SetVolumeLabelW(v7, lpVolumeName) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) )
      SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
    return 0;
  }
  else
  {
    hLibModule = 0LL;
    LastError = GetLastError();
    if ( !LastError )
      return v6;
    if ( LastError == 5 )
    {
      v6 = CMtPtLocal::_ShowElevationDialog(v9);
      if ( v6 )
        return v6;
      v6 = CoCreateInstanceAsAdmin(a2, &CLSID_MountPointRename, &GUID_92f8d886_ab61_4113_bd4f_2e894397386f, &v17);
      if ( (v6 & 0x80000000) != 0 )
        return v6;
      v12 = *(_QWORD *)v17;
      v13 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
      v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR))(v12 + 24))(v17, v13, lpVolumeName);
      if ( v6 == -2147024891 )
      {
        v14 = Shell32Instance::get((Shell32Instance *)&hLibModule);
        ShellMessageBoxW(v14, a2, (LPCWSTR)0x700C, (LPCWSTR)0x1092, 0x10010u);
        v6 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    else
    {
      switch ( LastError )
      {
        case 0x13u:
          v6 = 1;
          v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v11 = 28685LL;
          break;
        case 0x9Au:
          v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v11 = 4241LL;
          break;
        case 0x3EDu:
          v6 = 1;
          v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v11 = 4243LL;
          break;
        default:
          v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
          v11 = 28689LL;
          break;
      }
      ShellMessageBoxW(v10, a2, (LPCWSTR)v11, (LPCWSTR)0x1092, 0x10010u);
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  return v6;
}
