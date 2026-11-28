/*
 * XREFs of ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180215A10
 * Callers:
 *     ?QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B740 (-QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B750 (-QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B760 (-QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B770 (-QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B780 (-QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B790 (-QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B7A0 (-QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B7B0 (-QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B7C0 (-QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B7D0 (-QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B7E0 (-QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B7F0 (-QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B800 (-QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B810 (-QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017B820 (-QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802169D0 (-CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderShortcut_CreateInstance @ 0x180379AD0 (CFolderShortcut_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037957C (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::QueryInterface(CFolderShortcut *this, IID *riid, void **ppv)
{
  __int64 v5; // rax
  HRESULT TargetFolder; // esi
  void *v9; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v5 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellFolder3.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellFolder3.Data1 )
    v5 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellFolder3.Data4;
  if ( v5 )
  {
    return (unsigned int)QISearch(this, &stru_18068A7A0, riid, ppv);
  }
  else
  {
    TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v9);
    if ( TargetFolder >= 0 )
    {
      TargetFolder = QISearch(this, &stru_18068A7A0, riid, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)TargetFolder;
}
