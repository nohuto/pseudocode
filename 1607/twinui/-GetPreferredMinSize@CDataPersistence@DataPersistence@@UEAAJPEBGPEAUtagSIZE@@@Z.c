/*
 * XREFs of ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180150F00
 * Callers:
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@@Z @ 0x18009A080 (-RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DAT.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredMinSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3)
{
  __int64 v4; // r10
  LPCWSTR v5; // rdx
  unsigned int v6; // ebx
  unsigned __int32 v7; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF
  struct tagSIZE Data; // [rsp+58h] [rbp+20h] BYREF

  Data = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
  v6 = 0;
  if ( !RegOpenKeyExW(*(HKEY *)(v4 + 40), v5, 0, 0xF003Fu, &hKey) )
  {
    cbData = 8;
    v7 = RegQueryValueExW(hKey, L"PreferredMinSize", 0LL, 0LL, (LPBYTE)&Data, &cbData);
    if ( v7 )
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1B5,
             (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
             (const char *)v7,
             phkResult);
    else
      *a3 = Data;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return v6;
}
