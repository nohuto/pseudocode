/*
 * XREFs of ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803B1024
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803B1700 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803B0DC8 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1803B136C (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803B14A4 (-_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEA.c)
 */

__int64 __fastcall CTaskbandPin::_ProcessDestinationFile(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        struct IShellItem **a5,
        unsigned __int16 **SecuritySet,
        unsigned __int16 **a7)
{
  struct _ITEMIDLIST_ABSOLUTE *v7; // rsi
  int Application; // r14d
  CTaskbandPin *v10; // rcx
  int v11; // eax
  CTaskbandPin *v12; // rcx
  unsigned int v13; // r9d
  BOOL v14; // ebx
  const WCHAR *FileNameW; // rax
  struct _ITEMIDLIST_ABSOLUTE *v17; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 **v18; // [rsp+38h] [rbp-48h]
  CTaskbandPin *v19; // [rsp+40h] [rbp-40h]
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszStr1; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  struct IAssociationArray *v23; // [rsp+60h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-18h] BYREF
  BOOL v25[2]; // [rsp+70h] [rbp-10h] BYREF

  v7 = 0LL;
  LODWORD(ppidl) = a4;
  *a7 = 0LL;
  v17 = a3;
  v19 = this;
  v18 = a7;
  if ( SecuritySet )
    *SecuritySet = 0LL;
  if ( a5 )
    *a5 = 0LL;
  Application = SHCreateItemFromIDList((LPCITEMIDLIST)a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( Application >= 0 )
  {
    pszStr1 = 0LL;
    (*(void (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)ppv + 136LL))(
      ppv,
      &PKEY_FileExtension,
      &pszStr1);
    Application = -2147467259;
    if ( pszStr1 && (!StrCmpICW(pszStr1, L".EXE") || !StrCmpICW(pszStr1, L".MSC")) )
      goto LABEL_28;
    Application = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IAssociationArray **))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    0LL,
                    &BHID_AssociationArray,
                    &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                    &v23);
    if ( Application < 0 )
      goto LABEL_28;
    Application = CTaskbandPin::_TryDestinationViaAppID(v10, v23, a2, a5, SecuritySet, v18);
    if ( Application >= 0
      || (Application = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, GUID *, BOOL *))(*(_QWORD *)v23 + 64LL))(
                          v23,
                          35651598LL,
                          0LL,
                          &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                          v25),
          Application < 0) )
    {
LABEL_27:
      (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_28:
      CoTaskMemFree((LPVOID)pszStr1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)Application;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPCWSTR *))(**(_QWORD **)v25 + 24LL))(
            *(_QWORD *)v25,
            33619975LL,
            0LL,
            &pszPath);
    Application = v11;
    v14 = 1;
    if ( ((unsigned int)ppidl & 0x20000000) != 0 )
    {
      if ( v11 < 0
        || (FileNameW = PathFindFileNameW(pszPath), CompareStringOrdinal(FileNameW, -1, L"explorer.exe", -1, 1) == 2) )
      {
        Application = CTaskbandPin::_ProcessDestinationFolder(v19, a2, v17, v13, a5, SecuritySet);
LABEL_26:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 16LL))(*(_QWORD *)v25);
        goto LABEL_27;
      }
    }
    if ( Application < 0 )
      goto LABEL_26;
    Application = CTaskbandPin::_GetApplication(v12, a2, (char *)pszPath, a5, SecuritySet, (unsigned __int16 **)&v17);
    if ( Application < 0 )
    {
LABEL_25:
      CoTaskMemFree((LPVOID)pszPath);
      goto LABEL_26;
    }
    if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
    {
      Application = SHGetIDListFromObject((IUnknown *)*a5, &ppidl);
      if ( Application < 0 )
        goto LABEL_23;
      v14 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST))(*((_QWORD *)v19 + 2) + 72LL))((char *)v19 + 16, ppidl) == 0;
      CoTaskMemFree(ppidl);
    }
    if ( v14 )
    {
      *v18 = (unsigned __int16 *)v17;
LABEL_24:
      CoTaskMemFree(v7);
      goto LABEL_25;
    }
LABEL_23:
    v7 = v17;
    Application = -2147024891;
    goto LABEL_24;
  }
  return (unsigned int)Application;
}
