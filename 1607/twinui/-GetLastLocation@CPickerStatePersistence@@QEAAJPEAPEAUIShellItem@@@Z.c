/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1804A3128
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1804A1980 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1802D43B8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1804A3ED8 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     IsValidPIDL @ 0x180577594 (IsValidPIDL.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180577678 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPickerStatePersistence::GetLastLocation(const unsigned __int16 **this, struct IShellItem **a2)
{
  int LastVisitedFolder; // edi
  ITEMIDLIST *v5; // rbx
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+10h] BYREF
  HKEY v8; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  pidl = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey((CPickerStatePersistence *)this, (unsigned int)a2, &v8) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder(this[3], this[2], (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( LastVisitedFolder >= 0 )
    {
      v5 = (ITEMIDLIST *)pidl;
      goto LABEL_7;
    }
LABEL_8:
    v5 = (ITEMIDLIST *)pidl;
    goto LABEL_9;
  }
  LastVisitedFolder = SHRegAllocData(v8, 0LL, L"LastLocation", 8u, (void **)&pidl);
  if ( LastVisitedFolder < 0 )
    goto LABEL_8;
  v5 = (ITEMIDLIST *)pidl;
  if ( (unsigned int)IsValidPIDL(pidl) )
  {
LABEL_7:
    LastVisitedFolder = SHCreateItemFromIDList(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
    goto LABEL_9;
  }
  LastVisitedFolder = -2147467259;
LABEL_9:
  pidl = 0LL;
  CoTaskMemFree(v5);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v8);
  return (unsigned int)LastVisitedFolder;
}
