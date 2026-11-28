/*
 * XREFs of ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800CCEA4
 * Callers:
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800CCBB4 (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005C434 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DecodeRelativePath @ 0x180222354 (DecodeRelativePath.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // ebx
  const unsigned __int16 *FileNameW; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  STRSAFE_LPWSTR *v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rax
  UINT v13; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  STRSAFE_LPWSTR *v19; // rdi
  unsigned __int64 v20; // r9
  __int64 v22; // [rsp+20h] [rbp-E0h]
  void *ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = *((_QWORD *)this + 9) - SCAID_Volume;
  if ( !v2 )
    v2 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v2 )
    goto LABEL_22;
  v3 = *((_QWORD *)this + 9) - SCAID_Network;
  if ( !v3 )
    v3 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v3 )
    goto LABEL_22;
  v4 = *((_QWORD *)this + 9) - SCAID_Power;
  if ( !v4 )
    v4 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v4 )
    goto LABEL_22;
  v5 = *((_QWORD *)this + 9) - *(_QWORD *)&SCAID_WindowsUpdate;
  if ( !v5 )
    v5 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( v5 )
  {
    v6 = DecodeRelativePath((unsigned __int16 *)pszPath);
    if ( v6 >= 0 )
    {
      if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv) < 0
        || (v6 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)ppv[0] + 136LL))(
                   ppv[0],
                   &PKEY_FileDescription,
                   (char *)this + 128),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]),
            ppv[0] = 0LL,
            v6 < 0)
        || !**((_WORD **)this + 16) )
      {
        FileNameW = (const unsigned __int16 *)PathFindFileNameW(pszPath);
        v10 = (STRSAFE_LPWSTR *)((char *)this + 128);
        if ( FileNameW )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( FileNameW[v11] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, FileNameW, v11, v22, v10);
        }
        else
        {
          *v10 = 0LL;
          return 0;
        }
      }
    }
  }
  else
  {
LABEL_22:
    ppv[0] = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    memset_0(pszPath, 0, 0x208uLL);
    v12 = *((_QWORD *)this + 9) - SCAID_Volume;
    if ( !v12 )
      v12 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
    if ( v12 )
    {
      v14 = *((_QWORD *)this + 9) - SCAID_Network;
      if ( !v14 )
        v14 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
      if ( v14 )
      {
        v15 = *((_QWORD *)this + 9) - SCAID_Power;
        if ( !v15 )
          v15 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
        if ( v15 )
        {
          v16 = *((_QWORD *)this + 9) - *(_QWORD *)&SCAID_WindowsUpdate;
          if ( !v16 )
            v16 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
          v13 = 0;
          if ( !v16 )
            v13 = 423;
        }
        else
        {
          v13 = 406;
        }
      }
      else
      {
        v13 = 405;
      }
    }
    else
    {
      v13 = 404;
    }
    LoadStringW((HINSTANCE)ppv[0], v13, pszPath, 260);
    v19 = (STRSAFE_LPWSTR *)((char *)this + 128);
    v20 = -1LL;
    do
      ++v20;
    while ( pszPath[v20] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, (const unsigned __int16 *)pszPath, v20, v22, v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>((HMODULE *)ppv);
  }
  return (unsigned int)v6;
}
