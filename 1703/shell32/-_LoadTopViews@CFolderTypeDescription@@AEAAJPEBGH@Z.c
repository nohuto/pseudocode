/*
 * XREFs of ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180044074
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180043C24 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCLSIDFromString @ 0x1800445F0 (SHCLSIDFromString.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x180099BA0 (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800AA030 (DSA_DeleteItem.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x1801E0090 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadTopViews(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v6; // esi
  unsigned int v7; // r14d
  struct _DSA *v8; // rcx
  HDSA v9; // rax
  DWORD v10; // r15d
  DWORD j; // edx
  GUID *v13; // rdx
  unsigned int v14; // ecx
  int k; // edi
  _DWORD *v16; // rax
  int v17; // eax
  struct _DSA *v18; // rcx
  PVOID v19; // rax
  __int64 v20; // rcx
  int i; // edi
  _DWORD *v22; // rax
  int v23; // eax
  __int128 *ItemPtr; // rax
  int v25; // edi
  _DWORD *v26; // rax
  _DWORD *v27; // rax
  const struct _GUID *phkResult; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pitem; // [rsp+70h] [rbp-90h] BYREF
  __int128 v36; // [rsp+80h] [rbp-80h]
  WCHAR Name[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = 0;
  v7 = 0;
  if ( (int)StringCchPrintfW(
              SubKey,
              0x104uLL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    v32 = 0;
    SHRegGetDWORD(hKey, 0LL, L"OverrideParentTopViews", &v32);
    if ( v32 )
    {
      for ( i = 0; ; ++i )
      {
        v22 = (_DWORD *)*((_QWORD *)this + 148);
        v23 = v22 ? *v22 : 0;
        if ( i >= v23 )
          break;
        ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 148), i);
        pitem = (CLSID)*((_OWORD *)this + 3);
        v36 = *ItemPtr;
        if ( (int)SHGetTopViewDescription(&pitem, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, cchName) >= 0 )
        {
          if ( (***(int (__fastcall ****)(_QWORD, GUID *, IUnknown **))cchName)(
                 *(_QWORD *)cchName,
                 &GUID_f0dc6529_f1a4_4d8c_b199_5cabbc70ad64,
                 &punk) >= 0 )
          {
            ((void (__fastcall *)(IUnknown *, char *))punk->lpVtbl[1].QueryInterface)(punk, (char *)this + 32);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cchName + 16LL))(*(_QWORD *)cchName);
        }
      }
    }
    else
    {
      v8 = (struct _DSA *)*((_QWORD *)this + 148);
      if ( v8 )
      {
        g_pfn_DSA_DestroyCallback(v8, DSA_ClearTopViewEntry, 0LL);
        *((_QWORD *)this + 148) = 0LL;
      }
      v9 = g_pfn_DSA_Create(32, 5);
      *((_QWORD *)this + 148) = v9;
      if ( !v9 )
      {
        v7 = -2147024882;
LABEL_9:
        RegCloseKey(hKey);
        return v7;
      }
    }
    cchName[0] = 39;
    v10 = 0;
    for ( j = 0; !RegEnumKeyExW(hKey, j, Name, cchName, 0LL, 0LL, 0LL, 0LL); j = v10 )
    {
      cchName[0] = 39;
      if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
      {
        punk = 0LL;
        if ( v32 || (v13 = &GUID_NULL, a3) )
          v13 = (GUID *)((char *)this + 48);
        CTopViewDescription_Create((const struct _GUID *)this + 2, v13, &pclsid, a2, phkResult, (void **)&punk);
        if ( v32 )
        {
          v25 = 0;
          do
          {
            v26 = (_DWORD *)*((_QWORD *)this + 148);
            if ( v26 )
              LODWORD(v26) = *v26;
            if ( v25 >= (int)v26 )
              break;
            v19 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 148), v25);
            v20 = *(_QWORD *)v19 - *(_QWORD *)&pclsid.Data1;
            if ( *(_QWORD *)v19 == *(_QWORD *)&pclsid.Data1 )
              v20 = *((_QWORD *)v19 + 1) - *(_QWORD *)pclsid.Data4;
            if ( !v20 )
            {
              v6 = 1;
              if ( punk )
              {
                IUnknown_Set((IUnknown **)v19 + 3, punk);
              }
              else
              {
                if ( v19 )
                  SafeRelease<IUpdatableItemSet>((__int64 *)v19 + 3);
                g_pfn_DSA_DeleteItem(*((HDSA *)this + 148), v25);
              }
            }
            ++v25;
          }
          while ( !v6 );
          v6 = 0;
        }
        else if ( punk )
        {
          v33 = 0;
          SHRegGetDWORD(hKey, Name, L"Order", &v33);
          v14 = v33;
          for ( k = 0; ; ++k )
          {
            v16 = (_DWORD *)*((_QWORD *)this + 148);
            v17 = v16 ? *v16 : 0;
            if ( k >= v17 )
              break;
            v27 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 148), k);
            v14 = v33;
            if ( v27[4] >= v33 )
              break;
          }
          LODWORD(v36) = v14;
          v18 = (struct _DSA *)*((_QWORD *)this + 148);
          pitem = pclsid;
          *((_QWORD *)&v36 + 1) = punk;
          if ( DSA_InsertItem(v18, k, &pitem) != -1 )
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
      }
      ++v10;
    }
    goto LABEL_9;
  }
  return v7;
}
