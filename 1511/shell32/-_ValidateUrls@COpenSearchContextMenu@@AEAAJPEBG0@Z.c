/*
 * XREFs of ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z @ 0x1804DCEE0
 * Callers:
 *     ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804DCBD0 (-Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COpenSearchContextMenu::_ValidateUrls(
        COpenSearchContextMenu *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // esi
  BOOL v6; // eax
  IUri *v7; // rbx
  OLECHAR *v8; // rcx
  BSTR pbstr; // [rsp+20h] [rbp-40h] BYREF
  IUri *ppURI; // [rsp+28h] [rbp-38h] BYREF
  IUri *v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+3Ch] [rbp-24h] BYREF
  int v15; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+48h] [rbp-18h] BYREF

  ppURI = 0LL;
  v5 = -2147467259;
  if ( CreateUri(a2, 4u, 0LL, &ppURI) >= 0 )
  {
    v12 = 0LL;
    if ( CreateUri(a3, 4u, 0LL, &v12) < 0
      || ((int (__fastcall *)(IUri *, IUri *, int *))ppURI->lpVtbl[9].QueryInterface)(ppURI, v12, &v13) < 0
      || v13
      || ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v14) < 0
      || ((int (__fastcall *)(IUri *, int *))v12->lpVtbl[8].QueryInterface)(v12, &v15) < 0
      || v14 != v15 )
    {
      goto LABEL_20;
    }
    v6 = v14 == 2 || v14 == 11;
    v7 = ppURI;
    pbstr = 0LL;
    *((_DWORD *)this + 20) = v6;
    if ( ((int (__fastcall *)(IUri *, BSTR *))v7->lpVtbl[4].AddRef)(v7, &pbstr) >= 0 )
    {
      v8 = pbstr;
      if ( !pbstr )
      {
LABEL_19:
        SysFreeString(v8);
LABEL_20:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
        goto LABEL_21;
      }
      if ( SysStringLen(pbstr) )
      {
        psz2 = 0LL;
        if ( ((int (__fastcall *)(IUri *, PCWSTR *))v12->lpVtbl[4].AddRef)(v12, &psz2) >= 0 )
          v5 = UrlCompareW(pbstr, psz2, 0) != 0 ? 0x80004005 : 0;
        SysFreeString((BSTR)psz2);
      }
    }
    v8 = pbstr;
    goto LABEL_19;
  }
LABEL_21:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppURI);
  return v5;
}
