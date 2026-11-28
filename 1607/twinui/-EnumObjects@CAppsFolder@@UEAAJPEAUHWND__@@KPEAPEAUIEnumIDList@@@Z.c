/*
 * XREFs of ?EnumObjects@CAppsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803E96B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801A2EF0 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCAppsFolder@@AEAK@Z @ 0x1803E8FCC (--$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Mic.c)
 */

__int64 __fastcall CAppsFolder::EnumObjects(CAppsFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  int v6; // ebx
  int v7; // eax
  struct IEnumIDList *v8; // rax
  struct CAppsFolder *v10; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  unsigned int v13; // [rsp+A0h] [rbp+20h] BYREF
  struct IEnumIDList *v14; // [rsp+A8h] [rbp+28h] BYREF

  v13 = a3;
  CLauncherTelemetry::WatchCurrentThread((__int64)v11, (__int64)"AppsFolder_EnumObjects");
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_EnumObjects_Start);
  if ( a4 )
  {
    *a4 = 0LL;
    v14 = 0LL;
    v10 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CAppsFolderEnumIDList,IEnumIDList,CAppsFolder * const,unsigned long &>(
           &v14,
           &v10,
           &v13);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v7);
    if ( v6 >= 0 )
    {
      v8 = v14;
      v14 = 0LL;
      *a4 = v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    v6 = -2147467261;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEA,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80004003LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_EnumObjects_Stop);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return (unsigned int)v6;
}
