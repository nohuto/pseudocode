/*
 * XREFs of ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1803BCB08
 * Callers:
 *     ?v_PersistState@CPickerController@@MEAAJXZ @ 0x1803A4E10 (-v_PersistState@CPickerController@@MEAAJXZ.c)
 *     ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x1803BC2A0 (-v_PersistState@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18037C4A4 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18037E8E8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180385958 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$Start@$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803BC680 (--$Start@$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1803BD330 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1804AC6BC (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPickerStatePersistence::PersistLastLocation(
        CPickerStatePersistence *this,
        IShellItem *psi,
        bool a3)
{
  unsigned int v5; // edx
  HRESULT VisitedFolder; // ebx
  DWORD v7; // eax
  LSTATUS v8; // eax
  HKEY__ *obj; // rcx
  HKEY v10; // rcx
  CAutoHandle<HKEY__ *> shKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY__ *regsam[2]; // [rsp+40h] [rbp-C8h] BYREF
  FilePickerTelemetryDesktop::PersistLastLocation persistLastLocationTelemetry; // [rsp+50h] [rbp-B8h] BYREF

  regsam[1] = (HKEY__ *)-2LL;
  FilePickerTelemetryDesktop::PersistLastLocation::Start<>(
    (FilePickerTelemetryDesktop::PersistLastLocation *)&persistLastLocationTelemetry.m_callbackHolder,
    (__int64)psi,
    a3);
  regsam[0] = 0LL;
  if ( CPickerStatePersistence::_CreatePersistenceKey(this, v5, regsam) < 0 )
  {
    VisitedFolder = SetLastVisitedFolder(
                      this->_spszFallbackRegKeyLocation._psz,
                      this->_spszSettingsIdentifier._psz,
                      psi);
  }
  else
  {
    shKey._obj = 0LL;
    VisitedFolder = SHGetIDListFromObject(psi, (LPITEMIDLIST *)&shKey);
    if ( VisitedFolder >= 0 )
    {
      v7 = ILGetSize((LPCITEMIDLIST)shKey._obj);
      v8 = RegSetValueExW(regsam[0], L"LastLocation", 0, 3u, (const BYTE *)shKey._obj, v7);
      VisitedFolder = v8;
      if ( v8 > 0 )
        VisitedFolder = (unsigned __int16)v8 | 0x80070000;
    }
    obj = shKey._obj;
    shKey._obj = 0LL;
    CoTaskMemFree(obj);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&persistLastLocationTelemetry.m_callbackHolder,
    VisitedFolder);
  v10 = regsam[0];
  regsam[0] = 0LL;
  if ( v10 )
    RegCloseKey(v10);
  persistLastLocationTelemetry.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&persistLastLocationTelemetry.m_callbackHolder);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&persistLastLocationTelemetry.m_callbackHolder);
  return (unsigned int)VisitedFolder;
}
