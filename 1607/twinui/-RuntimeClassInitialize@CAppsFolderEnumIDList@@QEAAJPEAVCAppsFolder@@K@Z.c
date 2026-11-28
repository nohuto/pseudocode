/*
 * XREFs of ?RuntimeClassInitialize@CAppsFolderEnumIDList@@QEAAJPEAVCAppsFolder@@K@Z @ 0x1803EA234
 * Callers:
 *     ??$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCAppsFolder@@AEAK@Z @ 0x1803E8FCC (--$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Mic.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@VCAppsFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppsFolder@@@Z @ 0x1802764A0 (--4-$ComPtr@VCAppsFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppsFolder@@@Z.c)
 *     ?GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z @ 0x1803E9D48 (-GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z.c)
 */

__int64 __fastcall CAppsFolderEnumIDList::RuntimeClassInitialize(
        CAppsFolderEnumIDList *this,
        struct CAppsFolder *a2,
        int a3)
{
  int StartMenuAppItemsEnumerator; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_DWORD *)this + 4) = a3;
  Microsoft::WRL::ComPtr<CAppsFolder>::operator=((__int64 *)this + 4, (volatile int *)a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  StartMenuAppItemsEnumerator = CAppsFolder::GetStartMenuAppItemsEnumerator(
                                  *((CAppsFolder **)this + 4),
                                  (struct IEnumObjects **)this + 3);
  v5 = StartMenuAppItemsEnumerator;
  if ( StartMenuAppItemsEnumerator < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)StartMenuAppItemsEnumerator);
  return v5;
}
