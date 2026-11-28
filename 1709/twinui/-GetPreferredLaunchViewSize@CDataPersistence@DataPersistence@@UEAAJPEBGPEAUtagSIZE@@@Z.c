/*
 * XREFs of ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180229880
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18007D1A0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        tagSIZE *pSize)
{
  __int64 v4; // r10
  LPCWSTR v5; // rdx
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int cbSize; // [rsp+40h] [rbp+8h] BYREF
  CAutoHandle<HKEY__ *> shkeyAppKey; // [rsp+50h] [rbp+18h] BYREF
  tagSIZE size; // [rsp+58h] [rbp+20h] BYREF

  size = 0LL;
  *pSize = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shkeyAppKey);
  v6 = RegOpenKeyExW(*(HKEY *)(v4 + 40), v5, 0, 0xF003Fu, &shkeyAppKey._obj);
  v7 = 0;
  if ( v6 )
  {
    v8 = 375;
  }
  else
  {
    cbSize = 8;
    v6 = RegQueryValueExW(shkeyAppKey._obj, L"PreferredLaunchViewSize", 0LL, 0LL, (LPBYTE)&size, &cbSize);
    if ( !v6 )
    {
      *pSize = size;
      goto LABEL_7;
    }
    v8 = 383;
  }
  v7 = wil::details::in1diag3::Return_Win32(
         retaddr,
         v8,
         "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
         (const char *)v6);
LABEL_7:
  CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shkeyAppKey);
  return v7;
}
