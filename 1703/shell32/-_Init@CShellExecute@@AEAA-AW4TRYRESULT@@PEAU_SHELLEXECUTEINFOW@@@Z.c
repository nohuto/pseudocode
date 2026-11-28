/*
 * XREFs of ?_Init@CShellExecute@@AEAA?AW4TRYRESULT@@PEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004B8F8
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180032C80 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x1801E0814 (-CanDownloadItem@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CShellExecute::_Init(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v5; // r8d
  unsigned int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r9
  const WCHAR *v13; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  const unsigned __int16 *v18; // r8
  unsigned __int64 v19; // r9
  const ITEMIDLIST *v20; // rcx
  const unsigned __int16 *v21; // r8
  HKEY phkeyOut; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT pszAssoc; // [rsp+40h] [rbp-20h] BYREF

  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 8);
  v3 = *(unsigned int *)(a2 + 4);
  v5 = *(_DWORD *)(a2 + 4) & 0xC;
  *(_DWORD *)(a1 + 176) = v3;
  *(_DWORD *)(a1 + 188) = (_BYTE)v5 == 12;
  v6 = ((unsigned int)v3 >> 7) & 1;
  *(_DWORD *)(a1 + 136) = v6;
  if ( (v3 & 0x400) != 0 )
    *(_DWORD *)(a1 + 136) = v6 | 2;
  if ( (v3 & 0x10003) == 1 || (v3 &= 3u, v7 = 0, (_BYTE)v3 == 3) )
    v7 = 1;
  *(_DWORD *)(a1 + 180) = v7;
  if ( v7 || (*(_DWORD *)(a2 + 4) & 0x401140) != 0 || (v8 = 0, *(_QWORD *)(a2 + 16)) )
    v8 = 1;
  *(_DWORD *)(a1 + 192) = v8;
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a2 + 48);
  v9 = 0;
  if ( (*(_BYTE *)(a2 + 4) & 4) != 0 && (v3 = *(_QWORD *)(a2 + 64)) != 0 )
  {
    v9 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)v3, (struct _ITEMIDLIST_RELATIVE **)(a1 + 72));
  }
  else
  {
    if ( *(_QWORD *)(a2 + 24) || *(_QWORD *)(a2 + 40) )
      goto LABEL_10;
    v9 = SHGetFolderLocation(0LL, 5, 0LL, 0, (LPITEMIDLIST *)(a1 + 72));
  }
  if ( v9 < 0 )
    goto LABEL_19;
LABEL_10:
  v10 = *(const unsigned __int16 **)(a2 + 32);
  v11 = -1LL;
  if ( v10 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v10[v12] );
    v9 = _AllocStringWorker<CTLocalAllocPolicy>(v3, a2, v10, v12, 1LL, (STRSAFE_LPWSTR *)(a1 + 88));
  }
  if ( v9 >= 0 )
  {
    v13 = *(const WCHAR **)(a2 + 16);
    if ( v13 && *v13 )
    {
      if ( CompareStringOrdinal(v13, -1, L"taskbarpin", -1, 1) == 2 )
        goto LABEL_19;
      v18 = *(const unsigned __int16 **)(a2 + 16);
      v19 = -1LL;
      do
        ++v19;
      while ( v18[v19] );
      v9 = _AllocStringWorker<CTLocalAllocPolicy>(v17, v16, v18, v19, 1LL, (STRSAFE_LPWSTR *)(a1 + 96));
    }
    if ( v9 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 176) & 3) == 3 )
      {
        v20 = *(const ITEMIDLIST **)(a1 + 72);
        if ( v20 )
        {
          ppv = 0LL;
          if ( SHCreateItemFromIDList(v20, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
            && (unsigned int)CanDownloadItem((struct IShellItem *)ppv)
            && (*(int (__fastcall **)(void *, const PROPERTYKEY *, struct tagRECT *))(*(_QWORD *)ppv + 136LL))(
                 ppv,
                 &PKEY_ItemType,
                 &pszAssoc) >= 0 )
          {
            if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, *(LPCWSTR *)&pszAssoc.left, 0LL, &phkeyOut) >= 0 )
            {
              RegOpenKeyExW(phkeyOut, 0LL, 0, 0x20019u, (PHKEY)(a1 + 112));
              RegCloseKey(phkeyOut);
            }
            CoTaskMemFree(*(LPVOID *)&pszAssoc.left);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
        }
        if ( !*(_QWORD *)(a1 + 112) )
          RegOpenKeyExW(*(HKEY *)(a2 + 80), 0LL, 0, 0x20019u, (PHKEY)(a1 + 112));
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 176) & 0x10003;
        if ( (_DWORD)v14 == 1 )
        {
          v21 = *(const unsigned __int16 **)(a2 + 72);
          if ( v21 )
          {
            do
              ++v11;
            while ( v21[v11] );
            _AllocStringWorker<CTLocalAllocPolicy>(v14, a2, v21, v11, 1LL, (STRSAFE_LPWSTR *)(a1 + 104));
          }
        }
      }
    }
  }
LABEL_19:
  if ( (*(_DWORD *)(a2 + 4) & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 196) = 1;
    if ( (unsigned int)GetMonitorRects(*(HMONITOR *)(a2 + 96), &pszAssoc, 0) )
      *(_QWORD *)(a1 + 144) = *(_QWORD *)&pszAssoc.left;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  result = 1LL;
  *(_QWORD *)(a2 + 104) = 0LL;
  return result;
}
