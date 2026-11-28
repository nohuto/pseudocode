/*
 * XREFs of ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x180097D54
 * Callers:
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180098260 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?ItemType@CFileSysItemString@@UEAAPEBGXZ @ 0x180421DF0 (-ItemType@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_GetItemType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427ED0 (-_GetItemType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180098078 (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x18022042C (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     ?IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z @ 0x1804606C4 (-IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::_Class(CFileSysItemString *this, int a2)
{
  __int64 v2; // rax
  int v4; // edi
  const unsigned __int16 *result; // rax
  CFileSysItemString *v6; // rcx
  const WCHAR *v7; // rdi
  LPWSTR ExtensionW; // rax
  LPOLESTR v9; // rcx
  __int64 v10; // r8
  LPOLESTR lpszProgID; // [rsp+20h] [rbp-28h] BYREF
  IID clsid; // [rsp+28h] [rbp-20h] BYREF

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
        StringCchCopyW((unsigned __int16 *)this + 318, 0x104uLL, lpszProgID);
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
      v9 = lpszProgID;
      lpszProgID = 0LL;
      *((_DWORD *)this + 158) = 8;
      CoTaskMemFree(v9);
      goto LABEL_14;
    }
    if ( v4 )
    {
      ExtensionW = (LPWSTR)L"Directory";
    }
    else if ( CFileSysItemString::GetReparsePointTag(this) == -1610612724 )
    {
      ExtensionW = (LPWSTR)L".symlink";
    }
    else
    {
      v7 = CFileSysItemString::FSName(v6);
      ExtensionW = PathFindExtensionW(v7);
      if ( *ExtensionW )
      {
        if ( v7 == (const WCHAR *)((char *)this + 636) )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( ExtensionW[v10] );
          memmove((char *)this + 636, ExtensionW, 2 * v10 + 2);
          *((_DWORD *)this + 158) = 8;
          goto LABEL_14;
        }
      }
      else
      {
        ExtensionW = L".sys";
        if ( (*(_BYTE *)(*((_QWORD *)this + 73) + 12LL) & 4) == 0 )
          ExtensionW = (LPWSTR)L".";
      }
    }
    *((_QWORD *)this + 78) = ExtensionW;
  }
  else
  {
    *((_QWORD *)this + 78) = L"Folder";
  }
LABEL_14:
  result = (const unsigned __int16 *)*((_QWORD *)this + 78);
  if ( !result )
    return (const unsigned __int16 *)((char *)this + 636);
  return result;
}
