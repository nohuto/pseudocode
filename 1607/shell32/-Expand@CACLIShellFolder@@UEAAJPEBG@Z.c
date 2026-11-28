/*
 * XREFs of ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180146A20
 * Callers:
 *     <none>
 * Callees:
 *     GetUrlSchemeW @ 0x18004A36C (GetUrlSchemeW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143DC0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180144D20 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014613C (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1801466A8 (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::Expand(CACLIShellFolder *this, unsigned __int16 *a2)
{
  char *v2; // rsi
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // ebx
  HRESULT Pidl; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this + 84;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 154) = 0;
  pv = 0LL;
  result = StringCchCopyW((char *)this + 84, 260LL, (char *)a2);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)GetUrlSchemeW(a2) == 1 && (lstrlenW(a2) <= 7 || !StrChrW(a2 + 7, 0x2Fu)) )
      return 2147943623LL;
    result = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 8));
    if ( (int)result >= 0 )
    {
      if ( *(_WORD *)v2 )
      {
        if ( lstrcmpW((LPCWSTR)v2, L"\\\\") )
        {
          v6 = 1;
          if ( (*((_BYTE *)this + 620) & 0x40) == 0 )
            v6 = 33;
          IUnknown_Set((IUnknown **)(*((_QWORD *)this + 76) + 112LL), *((IUnknown **)this + 79));
          v7 = CShellUrl::ParseFromOutsideSource(*((CShellUrl **)this + 76), v2, v6);
          IUnknown_Set((IUnknown **)(*((_QWORD *)this + 76) + 112LL), 0LL);
          if ( v7 < 0 )
            return (unsigned int)v7;
          Pidl = CShellUrl::GetPidl(*((CShellUrl **)this + 76), (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        }
        else
        {
          Pidl = SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0LL, (LPITEMIDLIST *)&pv);
        }
        v7 = Pidl;
      }
      else
      {
        v7 = -2147467259;
      }
      if ( v7 >= 0 )
      {
        v7 = CACLIShellFolder::_SetLocation((CACLIShellFolder *)((char *)this - 8), (const ITEMIDLIST *)pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
          if ( v7 >= 0 )
            *((_DWORD *)this + 20) = 1;
        }
      }
      return (unsigned int)v7;
    }
  }
  return result;
}
