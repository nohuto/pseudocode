/*
 * XREFs of ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004D2E0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004C0C0 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C8EC (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x1800B3CF4 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x1801E1DF0 (-CanDownloadItem@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CShellExecute::_Init(CShellExecute *this, struct _SHELLEXECUTEINFOW *a2)
{
  const struct _ITEMIDLIST_RELATIVE *fMask; // rcx
  ULONG v5; // r8d
  unsigned int v6; // eax
  int v7; // eax
  int v8; // eax
  LPCWSTR lpParameters; // r8
  __int64 v10; // rbx
  __int64 v11; // r9
  int v12; // r14d
  const WCHAR *lpVerb; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // rcx
  LPCWSTR v17; // r8
  __int64 v18; // r9
  HRESULT v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rdx
  HRESULT v22; // eax
  void *v23; // rbx
  LPCWSTR lpClass; // r8
  int bIgnoreCase; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkeyOut; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT pszAssoc; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *((_QWORD *)this + 16) = a2->hwnd;
  fMask = (const struct _ITEMIDLIST_RELATIVE *)a2->fMask;
  v5 = a2->fMask & 0xC;
  *((_DWORD *)this + 44) = (_DWORD)fMask;
  *((_DWORD *)this + 47) = (_BYTE)v5 == 12;
  v6 = ((unsigned int)fMask >> 7) & 1;
  *((_DWORD *)this + 34) = v6;
  if ( ((unsigned __int16)fMask & 0x400) != 0 )
    *((_DWORD *)this + 34) = v6 | 2;
  if ( ((unsigned int)fMask & 0x10003) == 1
    || (fMask = (const struct _ITEMIDLIST_RELATIVE *)((unsigned __int8)fMask & 3), v7 = 0, (_BYTE)fMask == 3) )
  {
    v7 = 1;
  }
  *((_DWORD *)this + 45) = v7;
  if ( v7 || (a2->fMask & 0x401140) != 0 || (v8 = 0, a2->lpVerb) )
    v8 = 1;
  *((_DWORD *)this + 48) = v8;
  *((_DWORD *)this + 35) = a2->nShow;
  if ( (a2->fMask & 4) != 0 && (fMask = (const struct _ITEMIDLIST_RELATIVE *)a2->lpIDList) != 0LL )
  {
    v19 = SHILClone(fMask, (struct _ITEMIDLIST_RELATIVE **)this + 9);
    if ( v19 < 0 )
    {
      v20 = 571LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
        (const char *)(unsigned int)v19,
        bIgnoreCase);
      return (unsigned int)v19;
    }
  }
  else if ( !a2->lpFile && !a2->lpDirectory )
  {
    v19 = SHGetFolderLocation(0LL, 5, 0LL, 0, (LPITEMIDLIST *)this + 9);
    if ( v19 < 0 )
    {
      v20 = 581LL;
      goto LABEL_31;
    }
  }
  lpParameters = a2->lpParameters;
  v10 = -1LL;
  if ( lpParameters )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( lpParameters[v11] );
    bIgnoreCase = 1;
    v12 = _AllocStringWorker<CTLocalAllocPolicy>(fMask, a2, lpParameters);
    if ( v12 < 0 )
    {
      v21 = 586LL;
      goto LABEL_38;
    }
  }
  lpVerb = a2->lpVerb;
  if ( lpVerb )
  {
    if ( *lpVerb )
    {
      if ( CompareStringOrdinal(lpVerb, -1, L"taskbarpin", -1, 1) != 2 )
      {
        v17 = a2->lpVerb;
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        bIgnoreCase = 1;
        v12 = _AllocStringWorker<CTLocalAllocPolicy>(v16, a2, v17);
        if ( v12 < 0 )
        {
          v21 = 594LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v21,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
            (const char *)(unsigned int)v12,
            1);
          return (unsigned int)v12;
        }
      }
    }
  }
  if ( (*((_BYTE *)this + 176) & 3) == 3 )
  {
    if ( *((_QWORD *)this + 9) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
      v22 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 9), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      v19 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x264,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
          (const char *)(unsigned int)v22,
          bIgnoreCase);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
        return (unsigned int)v19;
      }
      if ( (unsigned int)CanDownloadItem((struct IShellItem *)ppv) )
      {
        v23 = ppv;
        *(_QWORD *)&pszAssoc.left = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &pszAssoc,
          0LL);
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, struct tagRECT *))(*(_QWORD *)v23 + 136LL))(
               v23,
               &PKEY_ItemType,
               &pszAssoc) >= 0 )
        {
          phkeyOut = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            &phkeyOut,
            0LL);
          if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, *(LPCWSTR *)&pszAssoc.left, 0LL, &phkeyOut) >= 0 )
            RegOpenKeyExW(phkeyOut, 0LL, 0, 0x20019u, (PHKEY)this + 14);
          if ( phkeyOut )
            RegCloseKey(phkeyOut);
        }
        if ( *(_QWORD *)&pszAssoc.left )
          CoTaskMemFree(*(LPVOID *)&pszAssoc.left);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    }
    if ( !*((_QWORD *)this + 14) )
    {
      RegOpenKeyExW(a2->hkeyClass, 0LL, 0, 0x20019u, (PHKEY)this + 14);
      if ( !*((_QWORD *)this + 14) )
        return 2147943555LL;
    }
  }
  else
  {
    v14 = *((_DWORD *)this + 44) & 0x10003;
    if ( (_DWORD)v14 == 1 )
    {
      lpClass = a2->lpClass;
      if ( lpClass )
      {
        do
          ++v10;
        while ( lpClass[v10] );
        bIgnoreCase = 1;
        v19 = _AllocStringWorker<CTLocalAllocPolicy>(v14, a2, lpClass);
        if ( v19 < 0 )
        {
          v20 = 643LL;
          goto LABEL_31;
        }
      }
    }
  }
  if ( (a2->fMask & 0x200000) != 0 )
  {
    *((_DWORD *)this + 49) = 1;
    if ( GetMonitorRects((HMONITOR)a2->hIcon, &pszAssoc, 0) )
      *((_QWORD *)this + 18) = *(_QWORD *)&pszAssoc.left;
  }
  a2->hInstApp = 0LL;
  result = 0LL;
  a2->hProcess = 0LL;
  return result;
}
