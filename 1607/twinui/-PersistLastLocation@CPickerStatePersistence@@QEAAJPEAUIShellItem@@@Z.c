/*
 * XREFs of ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1804A3574
 * Callers:
 *     ?v_PersistState@CPickerController@@MEAAJXZ @ 0x18048AAA0 (-v_PersistState@CPickerController@@MEAAJXZ.c)
 *     ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x1804A2CD0 (-v_PersistState@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18046120C (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804639CC (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18046AD04 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$Start@$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1804A30C4 (--$Start@$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1804A3D10 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1805777F0 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPickerStatePersistence::PersistLastLocation(const unsigned __int16 **this, struct IShellItem *a2)
{
  unsigned int v4; // edx
  int VisitedFolder; // ebx
  UINT cbData; // eax
  LSTATUS v7; // eax
  LPITEMIDLIST v8; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12[40]; // [rsp+58h] [rbp-B0h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  FilePickerTelemetryDesktop::PersistLastLocation::Start<>((FilePickerTelemetryDesktop::PersistLastLocation *)v12);
  hKey[0] = 0LL;
  if ( CPickerStatePersistence::_CreatePersistenceKey((CPickerStatePersistence *)this, v4, hKey) < 0 )
  {
    VisitedFolder = SetLastVisitedFolder(this[3], this[2], a2);
  }
  else
  {
    ppidl = 0LL;
    VisitedFolder = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
    if ( VisitedFolder >= 0 )
    {
      cbData = ILGetSize(ppidl);
      v7 = RegSetValueExW(hKey[0], L"LastLocation", 0, 3u, (const BYTE *)ppidl, cbData);
      VisitedFolder = v7;
      if ( v7 > 0 )
        VisitedFolder = (unsigned __int16)v7 | 0x80070000;
    }
    v8 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v8);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v12,
    VisitedFolder);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hKey);
  v12[0] = (__int64)&FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v12);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
  return (unsigned int)VisitedFolder;
}
