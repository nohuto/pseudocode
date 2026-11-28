/*
 * XREFs of ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180103BF0
 * Callers:
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180103788 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x18008FDC8 (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z @ 0x1800908B8 (-DestroyCallback@-$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z.c)
 *     ??$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z @ 0x180092EAC (--$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z @ 0x1802963A0 (-DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z.c)
 *     SHGetTopViewDescription @ 0x180298980 (SHGetTopViewDescription.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadTopViews(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  int v5; // esi
  unsigned int v6; // r15d
  HDSA *v7; // rbx
  HDSA v8; // rax
  DWORD v9; // r12d
  unsigned int v10; // r15d
  GUID *v11; // rdx
  unsigned int v12; // ecx
  int j; // edi
  int v14; // eax
  struct _DSA *v15; // rcx
  int i; // edi
  int v18; // eax
  __int128 *ItemPtr; // rax
  int v20; // edi
  HDSA v21; // rax
  PVOID v22; // rax
  __int64 v23; // rcx
  _DWORD *v24; // rax
  const struct _GUID *phkResult; // [rsp+20h] [rbp-E0h]
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName[2]; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-9Ch] BYREF
  CLSID pclsid; // [rsp+68h] [rbp-98h] BYREF
  CLSID pitem; // [rsp+78h] [rbp-88h] BYREF
  __int128 v33; // [rsp+88h] [rbp-78h]
  WCHAR Name[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-10h] BYREF

  v29 = a3;
  v5 = 0;
  v6 = 0;
  if ( (int)StringCchPrintfW(
              SubKey,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    v30 = 0;
    SHRegGetDWORD(hKey, 0LL, L"OverrideParentTopViews", &v30);
    v7 = (HDSA *)((char *)this + 1184);
    if ( v30 )
    {
      for ( i = 0; ; ++i )
      {
        v18 = *v7 ? *(_DWORD *)*v7 : 0;
        if ( i >= v18 )
          break;
        ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(*v7, i);
        pitem = (CLSID)*((_OWORD *)this + 3);
        v33 = *ItemPtr;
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
      CDSA_Base<TOPVIEWENTRY>::DestroyCallback((struct _DSA **)this + 148);
      v8 = g_pfn_DSA_Create(32, 5);
      *v7 = v8;
      if ( !v8 )
      {
        v6 = -2147024882;
LABEL_21:
        RegCloseKey(hKey);
        return v6;
      }
    }
    v9 = 0;
    cchName[0] = 39;
    if ( !RegEnumKeyExW(hKey, 0, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
    {
      v10 = v29;
      do
      {
        cchName[0] = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          punk = 0LL;
          if ( v30 || (v11 = &GUID_NULL, v10) )
            v11 = (GUID *)((char *)this + 48);
          CTopViewDescription_Create((const struct _GUID *)this + 2, v11, &pclsid, a2, phkResult, (void **)&punk);
          if ( v30 )
          {
            v20 = 0;
            do
            {
              v21 = *v7;
              if ( *v7 )
                LODWORD(v21) = *(_DWORD *)v21;
              if ( v20 >= (int)v21 )
                break;
              v22 = g_pfn_DSA_GetItemPtr(*v7, v20);
              v23 = *(_QWORD *)v22 - *(_QWORD *)&pclsid.Data1;
              if ( *(_QWORD *)v22 == *(_QWORD *)&pclsid.Data1 )
                v23 = *((_QWORD *)v22 + 1) - *(_QWORD *)pclsid.Data4;
              if ( !v23 )
              {
                v5 = 1;
                if ( punk )
                {
                  IUnknown_Set((IUnknown **)v22 + 3, punk);
                }
                else
                {
                  DSA_ClearTopViewEntry(v22, 0LL);
                  g_pfn_DSA_DeleteItem(*v7, v20);
                }
              }
              ++v20;
            }
            while ( !v5 );
            v5 = 0;
          }
          else if ( punk )
          {
            v29 = 0;
            SHRegGetDWORD(hKey, Name, L"Order", &v29);
            v12 = v29;
            for ( j = 0; ; ++j )
            {
              v14 = *v7 ? *(_DWORD *)*v7 : 0;
              if ( j >= v14 )
                break;
              v24 = g_pfn_DSA_GetItemPtr(*v7, j);
              v12 = v29;
              if ( v24[4] >= v29 )
                break;
            }
            LODWORD(v33) = v12;
            v15 = *v7;
            pitem = pclsid;
            *((_QWORD *)&v33 + 1) = punk;
            if ( DSA_InsertItem(v15, j, &pitem) != -1 )
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
          }
          SafeRelease<ITopViewDescription>((CTopViewDescription **)&punk);
        }
        ++v9;
      }
      while ( !RegEnumKeyExW(hKey, v9, Name, cchName, 0LL, 0LL, 0LL, 0LL) );
      v6 = 0;
    }
    goto LABEL_21;
  }
  return v6;
}
