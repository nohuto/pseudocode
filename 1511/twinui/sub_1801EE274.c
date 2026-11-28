/*
 * XREFs of sub_1801EE274 @ 0x1801EE274
 * Callers:
 *     sub_1801EDFE0 @ 0x1801EDFE0 (sub_1801EDFE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005ABB4 @ 0x18005ABB4 (sub_18005ABB4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 *     sub_1801439E0 @ 0x1801439E0 (sub_1801439E0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EDDB0 @ 0x1801EDDB0 (sub_1801EDDB0.c)
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 */

__int64 __fastcall sub_1801EE274(int a1, const WCHAR *a2, __int64 a3, char a4)
{
  int v5; // r14d
  unsigned __int32 v8; // eax
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  HRESULT v13; // eax
  HRESULT v14; // eax
  int v15; // eax
  HRESULT v16; // eax
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rdi
  int v20; // eax
  int v21; // esi
  __int64 v22; // rdi
  int v23; // eax
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rdi
  int v27; // eax
  void **v28; // rbx
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v33; // rsi
  volatile signed __int64 *v34; // rdi
  char v35[8]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  void *v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  void *v41; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v42; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int64 *v43; // [rsp+80h] [rbp-80h] BYREF
  void *v44; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+A0h] [rbp-60h] BYREF
  int v48; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v49; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-50h] BYREF
  void *v51; // [rsp+B8h] [rbp-48h] BYREF
  int v52; // [rsp+C0h] [rbp-40h]
  void **v53; // [rsp+C8h] [rbp-38h]
  __int64 v54; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR pszPath[3]; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v57; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER v58; // [rsp+110h] [rbp+10h] BYREF
  __int64 v59; // [rsp+128h] [rbp+28h]
  WCHAR packageFamilyName[72]; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  packageFamilyNameLength = 65;
  v5 = a1;
  if ( a1 == -2147217664 )
    v5 = -2147009284;
  v8 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  if ( v8 )
    return sub_1801EEA90(
             retaddr,
             72LL,
             "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             v8);
  if ( (a4 & 4) != 0 )
  {
    v10 = 3;
  }
  else
  {
    v10 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v10 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v10 = 16;
      }
      else
      {
        v10 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  memset(pszPath, 0, sizeof(pszPath));
  v11 = sub_1800C5F00(
          (wchar_t **)pszPath,
          L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
          packageFamilyName,
          a2,
          a3,
          0,
          v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      114,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v11);
    goto LABEL_53;
  }
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v13 = SHCreateItemFromParsingName(pszPath[0], 0LL, &stru_1805F5EB8, &ppv);
  v12 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      117,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v13);
    goto LABEL_52;
  }
  v41 = 0LL;
  sub_180008184((__int64 *)&v41);
  v14 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &stru_18061F928, &v41);
  v12 = v14;
  if ( v14 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      120,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v14);
    goto LABEL_51;
  }
  v38 = v41;
  v43 = 0LL;
  sub_1800B0904(&v43);
  v15 = sub_1801EDDB0(&v43, (__int64 *)&v38);
  v12 = v15;
  if ( v15 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      123,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v15);
    goto LABEL_50;
  }
  v42 = 0LL;
  sub_180008184((__int64 *)&v42);
  v16 = CoCreateInstance(&stru_1805F0190, 0LL, 1u, &stru_1805F0180, &v42);
  v12 = v16;
  if ( v16 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      127,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v16);
    goto LABEL_49;
  }
  v46 = 0LL;
  v57 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.ExtensionCatalog", 0x24u, 0x23u);
  v17 = sub_18005ABB4(v57, &v46);
  v12 = v17;
  if ( v17 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      131,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v17);
    goto LABEL_48;
  }
  v18 = v46;
  v39 = 0LL;
  sub_180008184(&v39);
  v57 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Microsoft.WindowsStore_8wekyb3d8bbwe", 0x25u, 0x24u);
  v19 = v57;
  v59 = 0LL;
  sub_1800AD4D8(&v58, L"Windows.Protocol", 0x11u, 0x10u);
  v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v18 + 56LL))(v18, v59, v19, &v39);
  v12 = v20;
  if ( v20 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      138,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v20);
    goto LABEL_47;
  }
  v50 = 0LL;
  v49 = 0LL;
  v35[0] = 0;
  while ( 1 )
  {
    v21 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 56LL))(v39, v35);
    if ( v21 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        173,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v21);
      v12 = v21;
      goto LABEL_47;
    }
    if ( !v35[0] )
      goto LABEL_38;
    v22 = v39;
    v37 = 0LL;
    sub_180008184(&v37);
    v23 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, &v37);
    v12 = v23;
    if ( v23 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        149,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v23);
      goto LABEL_45;
    }
    v24 = v37;
    v38 = 0LL;
    sub_180008184((__int64 *)&v38);
    v25 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v24 + 128LL))(v24, &v38);
    v12 = v25;
    if ( v25 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        153,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        v25);
      goto LABEL_43;
    }
    v26 = (__int64)v38;
    v44 = 0LL;
    v45 = 0;
    v53 = &v44;
    v54 = 0LL;
    v57 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Name", 5u, 4u);
    v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, v57, &v54);
    v28 = v53;
    v57 = 0LL;
    LOBYTE(v26) = v27 >= 0;
    sub_18010AAA4((__int64 *)&v51, v54);
    v29 = (__int64)*v28;
    *v28 = v51;
    v30 = v52;
    v51 = (void *)v29;
    v52 = *((_DWORD *)v28 + 2);
    *((_DWORD *)v28 + 2) = v30;
    sub_18010AA5C(&v51);
    if ( (_BYTE)v26 )
      break;
LABEL_36:
    sub_18010AA5C(&v44);
    sub_180008184((__int64 *)&v38);
    sub_180008184(&v37);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 64LL))(v39, v35);
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  v58.Reserved.Reserved1 = v44;
  *(_DWORD *)&v58.Reserved.Reserved2[8] = v45;
  string = 0LL;
  v31 = sub_1801439E0(&v58, &string);
  v12 = v31;
  if ( v31 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      158,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v31);
    WindowsDeleteString(string);
    string = 0LL;
    sub_18010AA5C(&v44);
LABEL_43:
    sub_180008184((__int64 *)&v38);
LABEL_45:
    sub_180008184(&v37);
    goto LABEL_47;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( StrCmpIW(L"ms-windows-store", StringRawBuffer) )
  {
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_36;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 48LL))(v37, &v50);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 64LL))(v37, &v49);
  WindowsDeleteString(string);
  string = 0LL;
  sub_18010AA5C(&v44);
  sub_180008184((__int64 *)&v38);
  sub_180008184(&v37);
LABEL_38:
  v33 = v42;
  v34 = v43;
  v48 = 0;
  v57 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Protocol", 0x11u, 0x10u);
  v12 = v5;
  if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64, volatile signed __int64 *, int, int *))(*(_QWORD *)v33 + 64LL))(
         v33,
         v49,
         v50,
         0LL,
         v57,
         v34,
         0x80000,
         &v48) >= 0 )
    v12 = 2556504;
LABEL_47:
  sub_180008184(&v39);
LABEL_48:
  sub_180008184(&v46);
LABEL_49:
  sub_180008184((__int64 *)&v42);
LABEL_50:
  sub_1800B0904(&v43);
LABEL_51:
  sub_180008184((__int64 *)&v41);
LABEL_52:
  sub_180008184((__int64 *)&ppv);
LABEL_53:
  sub_1800C57DC((__int64)pszPath);
  return v12;
}
