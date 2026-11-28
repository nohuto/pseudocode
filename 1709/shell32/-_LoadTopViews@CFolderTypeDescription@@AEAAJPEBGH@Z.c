/*
 * XREFs of ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800A2F4C
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800A2AC4 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x18008C9A0 (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x1801E16D0 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadTopViews(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v6; // edi
  struct _DSA *v7; // rcx
  HDSA v8; // rax
  DWORD v9; // r14d
  DWORD i; // edx
  GUID *v12; // rdx
  unsigned int v13; // ecx
  int j; // edi
  _DWORD *v15; // rax
  int v16; // eax
  struct _DSA *v17; // rcx
  PVOID v18; // rax
  __int64 v19; // rcx
  _DWORD *v20; // rax
  signed int v21; // eax
  __int128 *ItemPtr; // rax
  int v23; // esi
  int v24; // edi
  int *v25; // rax
  int v26; // eax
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
  if ( (int)StringCchPrintfW(
              SubKey,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    v32 = 0;
    SHRegGetDWORD(hKey, 0LL, L"OverrideParentTopViews", &v32);
    if ( v32 )
    {
      while ( 1 )
      {
        v20 = (_DWORD *)*((_QWORD *)this + 148);
        v21 = v20 ? *v20 : 0;
        if ( (int)v6 >= v21 )
          break;
        ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 148), v6);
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
        ++v6;
      }
    }
    else
    {
      v7 = (struct _DSA *)*((_QWORD *)this + 148);
      if ( v7 )
      {
        g_pfn_DSA_DestroyCallback(v7, DSA_ClearTopViewEntry, 0LL);
        *((_QWORD *)this + 148) = 0LL;
      }
      v8 = g_pfn_DSA_Create(32, 5);
      *((_QWORD *)this + 148) = v8;
      if ( !v8 )
      {
        v6 = -2147024882;
LABEL_9:
        RegCloseKey(hKey);
        return v6;
      }
    }
    cchName[0] = 39;
    v9 = 0;
    for ( i = 0; ; i = v9 )
    {
      v6 = 0;
      if ( RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      cchName[0] = 39;
      if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
      {
        punk = 0LL;
        if ( v32 || (v12 = &GUID_NULL, a3) )
          v12 = (GUID *)((char *)this + 48);
        CTopViewDescription_Create((const struct _GUID *)this + 2, v12, &pclsid, a2, phkResult, (void **)&punk);
        if ( v32 )
        {
          v23 = 0;
          v24 = 0;
          do
          {
            v25 = (int *)*((_QWORD *)this + 148);
            if ( v25 )
              v26 = *v25;
            else
              v26 = 0;
            if ( v24 >= v26 )
              break;
            v18 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 148), v24);
            v19 = *(_QWORD *)v18 - *(_QWORD *)&pclsid.Data1;
            if ( *(_QWORD *)v18 == *(_QWORD *)&pclsid.Data1 )
              v19 = *((_QWORD *)v18 + 1) - *(_QWORD *)pclsid.Data4;
            if ( !v19 )
            {
              v23 = 1;
              if ( punk )
              {
                IUnknown_Set((IUnknown **)v18 + 3, punk);
              }
              else
              {
                if ( v18 )
                  SafeRelease<IUpdatableItemSet>((__int64 *)v18 + 3);
                g_pfn_DSA_DeleteItem(*((HDSA *)this + 148), v24);
              }
            }
            ++v24;
          }
          while ( !v23 );
        }
        else if ( punk )
        {
          v33 = 0;
          SHRegGetDWORD(hKey, Name, L"Order", &v33);
          v13 = v33;
          for ( j = 0; ; ++j )
          {
            v15 = (_DWORD *)*((_QWORD *)this + 148);
            v16 = v15 ? *v15 : 0;
            if ( j >= v16 )
              break;
            v27 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 148), j);
            v13 = v33;
            if ( v27[4] >= v33 )
              break;
          }
          LODWORD(v36) = v13;
          v17 = (struct _DSA *)*((_QWORD *)this + 148);
          pitem = pclsid;
          *((_QWORD *)&v36 + 1) = punk;
          if ( DSA_InsertItem(v17, j, &pitem) != -1 )
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
      }
      ++v9;
    }
    goto LABEL_9;
  }
  return v6;
}
