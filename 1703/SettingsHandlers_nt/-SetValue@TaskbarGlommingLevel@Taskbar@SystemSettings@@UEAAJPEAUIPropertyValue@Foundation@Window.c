/*
 * XREFs of ?SetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DDAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DC910 (-EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::SetValue(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  const WCHAR **v7; // rsi
  unsigned int v8; // edi
  const WCHAR *v9; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pvData; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  v4 = SystemSettings::Taskbar::TaskbarGlommingLevel::EnsureInitialized(this);
  if ( v4 < 0 )
  {
    v5 = 463LL;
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
    v5 = 466LL;
    goto LABEL_3;
  }
  pvData = 0;
  v7 = (const WCHAR **)((char *)this + 232);
  v8 = 0;
  while ( 1 )
  {
    v9 = *v7;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 0) == 2 )
      break;
    ++v8;
    v7 += 3;
    if ( v8 >= 3 )
      goto LABEL_11;
  }
  pvData = v8;
LABEL_11:
  v11 = SHSetValueW(
          *(HKEY *)(*((_QWORD *)this + 10) + 24LL),
          *(LPCWSTR *)(*((_QWORD *)this + 10) + 32LL),
          *(LPCWSTR *)(*((_QWORD *)this + 10) + 40LL),
          4u,
          &pvData,
          4u);
  if ( v11 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1DE,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v11);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  return 0LL;
}
