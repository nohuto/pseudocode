/*
 * XREFs of ?SetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1802251F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800C236C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ @ 0x180224130 (-EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::SetValue(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const WCHAR **v8; // rsi
  unsigned int v9; // edi
  const WCHAR *v10; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pvData; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  v4 = SystemSettings::Taskbar::TaskbarGlommingLevel::EnsureInitialized(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 465LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 468LL;
    goto LABEL_3;
  }
  pvData = 0;
  v8 = (const WCHAR **)((char *)this + 232);
  v9 = 0;
  while ( 1 )
  {
    v10 = *v8;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v10, -1, StringRawBuffer, -1, 0) == 2 )
      break;
    ++v9;
    v8 += 3;
    if ( v9 >= 3 )
      goto LABEL_11;
  }
  pvData = v9;
LABEL_11:
  v12 = SHSetValueW(
          *(HKEY *)(*((_QWORD *)this + 10) + 24LL),
          *(LPCWSTR *)(*((_QWORD *)this + 10) + 32LL),
          *(LPCWSTR *)(*((_QWORD *)this + 10) + 40LL),
          4u,
          &pvData,
          4u);
  if ( v12 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1E0,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v12);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
