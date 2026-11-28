/*
 * XREFs of ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E9CC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C5A20 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::get_Description(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        HSTRING *a2)
{
  HMODULE Library; // rax
  const char *v5; // r9
  HMODULE v6; // rbx
  unsigned int LastErrorPreRelease; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT String; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
  v6 = Library;
  if ( !Library )
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x70,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
                            v5);
    goto LABEL_10;
  }
  if ( !LoadStringW(Library, *((_DWORD *)this + 8), Buffer, 260) )
  {
    LastErrorPreRelease = -2147418113;
    v8 = 113LL;
    v9 = 2147549183LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v9);
    goto LABEL_10;
  }
  v10 = -1LL;
  do
    ++v10;
  while ( Buffer[v10] );
  String = WindowsCreateString(Buffer, v10, a2);
  LastErrorPreRelease = String;
  if ( String < 0 )
  {
    v9 = (unsigned int)String;
    v8 = 114LL;
    goto LABEL_9;
  }
LABEL_10:
  if ( v6 )
    FreeLibrary(v6);
  return LastErrorPreRelease;
}
