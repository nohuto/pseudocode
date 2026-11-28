/*
 * XREFs of ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803DBC00
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x180211DB0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803DC37C (-_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803DC674 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803DC71C (-_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803F5660 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_FormatDescription(
        CConfirmationInterrupt *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const wchar_t *v3; // r14
  __int64 v4; // rdi
  unsigned __int16 *v5; // r13
  unsigned __int16 *v7; // r15
  const wchar_t *v8; // r12
  HRESULT OwnerInformation; // edi
  unsigned __int16 **v10; // r8
  __int64 v11; // rdi
  unsigned __int16 *v12; // rbx
  bool v13; // zf
  int ErrorInformation; // eax
  const WCHAR *v15; // rax
  WCHAR *v16; // rsi
  unsigned __int16 *v18; // [rsp+50h] [rbp-39h]
  const wchar_t *v19; // [rsp+58h] [rbp-31h]
  const wchar_t *v20; // [rsp+60h] [rbp-29h]
  unsigned __int16 *v23; // [rsp+78h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-9h] BYREF
  LPVOID v25; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int16 *v26; // [rsp+90h] [rbp+7h] BYREF
  LPVOID v27; // [rsp+98h] [rbp+Fh] BYREF

  v25 = 0LL;
  pv = 0LL;
  v3 = L"<%2 NULL:NameItem>";
  v4 = *((_QWORD *)this + 10);
  v5 = L"<%4 NULL:Owner>";
  v19 = L"<%1 NULL:NameDest>";
  v20 = L"<%3 NULL:OpText>";
  v18 = L"<%5 NULL:Error>";
  v7 = L"<%6 NULL:CreationDateItem>";
  v8 = L"<%7 NULL:StorageProviderNameDest>";
  if ( !v4 )
  {
LABEL_6:
    v27 = 0LL;
    v11 = *((_QWORD *)this + 9);
    if ( v11 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v11 + 40LL))(
                           v11,
                           2147684353LL,
                           &v27);
      if ( OwnerInformation < 0 )
      {
LABEL_26:
        CoTaskMemFree(v27);
        goto LABEL_27;
      }
      v3 = (const wchar_t *)v27;
    }
    if ( (*((_BYTE *)this + 48) & 4) != 0 )
      v20 = (const wchar_t *)*((_QWORD *)this + 8);
    v26 = 0LL;
    if ( (*((_BYTE *)this + 48) & 8) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetOwnerInformation(this, &v26);
      if ( OwnerInformation < 0 )
      {
LABEL_25:
        CoTaskMemFree(v26);
        goto LABEL_26;
      }
      v5 = v26;
    }
    v12 = 0LL;
    v13 = (*((_BYTE *)this + 48) & 0x10) == 0;
    v23 = 0LL;
    if ( !v13 )
    {
      CoTaskMemFree(0LL);
      ErrorInformation = CConfirmationInterrupt::_GetErrorInformation(this, &v23);
      v12 = v23;
      OwnerInformation = ErrorInformation;
      if ( ErrorInformation < 0 )
      {
LABEL_24:
        CoTaskMemFree(v12);
        goto LABEL_25;
      }
      v18 = v23;
    }
    v23 = 0LL;
    if ( (*((_BYTE *)this + 48) & 0x40) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetMergeFolderInfo(this, &v23);
      if ( OwnerInformation < 0 )
      {
LABEL_23:
        CoTaskMemFree(v23);
        goto LABEL_24;
      }
      v7 = v23;
    }
    v15 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, (__int64)a2, v19, v3, v20, v5, v18, v7, v8);
    v16 = (WCHAR *)v15;
    if ( v15 )
    {
      OwnerInformation = SHStrDupW(v15, a3);
      LocalFree(v16);
    }
    else
    {
      OwnerInformation = -2147024882;
    }
    goto LABEL_23;
  }
  CoTaskMemFree(0LL);
  OwnerInformation = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v4 + 40LL))(
                       v4,
                       2147684353LL,
                       &v25);
  if ( OwnerInformation >= 0 )
  {
    v19 = (const wchar_t *)v25;
    if ( *((char *)this + 48) >= 0 )
      goto LABEL_6;
    CoTaskMemFree(pv);
    OwnerInformation = Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
                         *((struct IShellItem **)this + 10),
                         (struct IShellItem *)&pv,
                         v10);
    if ( OwnerInformation >= 0 )
    {
      v8 = (const wchar_t *)pv;
      goto LABEL_6;
    }
  }
LABEL_27:
  CoTaskMemFree(pv);
  CoTaskMemFree(v25);
  return (unsigned int)OwnerInformation;
}
