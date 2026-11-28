/*
 * XREFs of ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x18017482C
 * Callers:
 *     ?ItemType@CFileSysItemString@@UEAAPEBGXZ @ 0x1801747D0 (-ItemType@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043FB40 (-_GetItemType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z @ 0x18047C57C (-IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::_Class(CFileSysItemString *this, int a2)
{
  __int64 v2; // rax
  int v4; // edi
  LPWSTR ExtensionW; // rax
  const unsigned __int16 *result; // rax
  __int64 v7; // r8
  int v8; // ecx
  __int64 v9; // rsi
  __int64 v10; // rcx
  CFileSysItemString *v11; // rdi
  const WCHAR *v12; // rdi
  LPOLESTR v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  LPOLESTR lpszProgID; // [rsp+30h] [rbp-38h] BYREF
  IID clsid; // [rsp+38h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 73);
  if ( *(_WORD *)v2 )
  {
    clsid = GUID_NULL;
    if ( (((*(_BYTE *)(v2 + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = 1;
      if ( !a2 )
        return L"Directory";
    }
    if ( (unsigned int)CFileSysItemString::GetJunctionClsid(this, 1LL, &clsid) )
    {
      lpszProgID = 0LL;
      if ( (!v4 || (unsigned int)SHWindowsPolicy(&POLID_AllowCLSIDPROGIDMapping))
        && ProgIDFromCLSID(&clsid, &lpszProgID) >= 0 )
      {
        StringCchCopyW((char *)this + 636, 260LL, (char *)lpszProgID);
      }
      else if ( v4
             && (unsigned int)IsShellDefaultCommandExists(&clsid)
             && !(unsigned int)SHWindowsPolicy(&POLID_AllowCLSIDPROGIDMapping) )
      {
        *((_QWORD *)this + 78) = L"Directory";
      }
      else
      {
        SHStringFromGUIDW(&clsid, (char *)this + 636, 260LL);
      }
      v13 = lpszProgID;
      lpszProgID = 0LL;
      *((_DWORD *)this + 158) = 8;
      CoTaskMemFree(v13);
      goto LABEL_8;
    }
    if ( v4 )
    {
      ExtensionW = (LPWSTR)L"Directory";
LABEL_7:
      *((_QWORD *)this + 78) = ExtensionW;
      goto LABEL_8;
    }
    v7 = *((_QWORD *)this + 73);
    if ( (*(_WORD *)(v7 + 12) & 0x400) != 0 && (v14 = *((_QWORD *)this + 74)) != 0 && *(_WORD *)(v14 + 2) >= 7u )
      v8 = *(_DWORD *)(v14 + 32);
    else
      v8 = 0;
    if ( v8 == -1610612724 )
    {
      ExtensionW = (LPWSTR)L".symlink";
      goto LABEL_7;
    }
    v9 = -1LL;
    if ( *((_QWORD *)this + 76) || (*((_BYTE *)this + 632) & 1) != 0 )
    {
LABEL_21:
      v12 = (const WCHAR *)*((_QWORD *)this + 76);
      if ( !v12 )
        v12 = (const WCHAR *)((char *)this + 636);
      ExtensionW = PathFindExtensionW(v12);
      if ( *ExtensionW )
      {
        if ( v12 == (const WCHAR *)((char *)this + 636) )
        {
          do
            ++v9;
          while ( ExtensionW[v9] );
          memmove((char *)this + 636, ExtensionW, 2 * v9 + 2);
          *((_DWORD *)this + 158) = 8;
          goto LABEL_8;
        }
      }
      else
      {
        ExtensionW = L".sys";
        if ( (*(_BYTE *)(*((_QWORD *)this + 73) + 12LL) & 4) == 0 )
          ExtensionW = (LPWSTR)L".";
      }
      goto LABEL_7;
    }
    v10 = *((_QWORD *)this + 74);
    v11 = (CFileSysItemString *)((char *)this + 636);
    if ( v10 )
    {
      if ( (((_BYTE)v10 + *(_BYTE *)(v10 + 16)) & 1) == 0 )
      {
        v11 = (CFileSysItemString *)(v10 + *(unsigned __int16 *)(v10 + 16));
        goto LABEL_19;
      }
      v15 = v10 + *(unsigned __int16 *)(v10 + 16);
    }
    else
    {
      if ( (*(_BYTE *)(v7 + 2) & 0x34) != 0x34 )
      {
        MultiByteToWideChar(0, 0, (LPCCH)(v7 + 14), -1, (LPWSTR)this + 318, 260);
LABEL_19:
        if ( v11 == (CFileSysItemString *)((char *)this + 636) )
          *((_DWORD *)this + 158) = 1;
        else
          *((_QWORD *)this + 76) = v11;
        goto LABEL_21;
      }
      v15 = v7 + 14;
    }
    ualstrcpynW((char *)this + 636, v15);
    goto LABEL_19;
  }
  *((_QWORD *)this + 78) = L"Folder";
LABEL_8:
  result = (const unsigned __int16 *)*((_QWORD *)this + 78);
  if ( !result )
    return (const unsigned __int16 *)((char *)this + 636);
  return result;
}
