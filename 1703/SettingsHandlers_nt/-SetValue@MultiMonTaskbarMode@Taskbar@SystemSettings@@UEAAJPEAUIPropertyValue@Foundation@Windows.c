/*
 * XREFs of ?SetValue@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DD810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DC868 (-EnsureInitialized@MultiMonTaskbarMode@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::SetValue(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v7; // edi
  const WCHAR **v8; // rsi
  const WCHAR *v9; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v4 = SystemSettings::Taskbar::MultiMonTaskbarMode::EnsureInitialized(this);
  if ( v4 < 0 )
  {
    v5 = 327LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  if ( v4 < 0 )
  {
    v5 = 330LL;
    goto LABEL_3;
  }
  pvData = 0;
  v7 = 0;
  v8 = (const WCHAR **)((char *)this + 232);
  while ( 1 )
  {
    v9 = *v8;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 0) == 2 )
      break;
    ++v7;
    v8 += 3;
    if ( v7 >= 3 )
      goto LABEL_11;
  }
  pvData = v7;
LABEL_11:
  v11 = SHSetValueW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"MMTaskbarMode",
          4u,
          &pvData,
          4u);
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x156,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v11);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
