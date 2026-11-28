/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180021A20
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180015DF0 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x180021088 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E5B4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180015B60 (-QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180020ABC (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180105690 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _AppSupportsType @ 0x1802F36A8 (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1802F381C (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CAssocHandler::Init(_DWORD *a1, int a2, unsigned __int16 *a3, WCHAR *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // r15
  _DWORD *v7; // r12
  _QWORD *v9; // rdi
  unsigned __int64 v10; // rdi
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  signed __int64 v13; // r9
  __int16 v14; // ax
  LPWSTR FileNameW; // rax
  LPWSTR v16; // rsi
  char *v17; // rcx
  unsigned __int64 v18; // rdx
  signed __int64 v19; // rsi
  __int16 v20; // ax
  _QWORD *v21; // rsi
  HKEY v22; // rdi
  GUID v24; // xmm0
  __int64 *v25; // rsi
  __int64 v26; // rsi
  HRESULT (__fastcall *v27)(__int64, int, __int64, const IID *, void **); // rax
  HRESULT Object; // eax
  int v29; // eax
  const struct _GUID *v31; // [rsp+20h] [rbp-40h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v33; // [rsp+38h] [rbp-28h]
  _QWORD *v34; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v35; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  v33 = a3;
  v5 = -1LL;
  v34 = a1;
  a1[22] = a2;
  v7 = a1 + 24;
  v9 = a1;
  if ( a3 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                a1 + 24,
                v10) < 0 )
      return v4;
    v11 = *(char **)v7;
    v12 = v10 + 1;
    if ( v10 > 0x7FFFFFFE )
    {
      if ( v10 == -1LL )
        goto LABEL_13;
    }
    else
    {
      v13 = (char *)v33 - v11;
      do
      {
        if ( v12 == 1 )
          break;
        v14 = *(_WORD *)&v11[v13];
        if ( !v14 )
          break;
        *(_WORD *)v11 = v14;
        v11 += 2;
        --v12;
      }
      while ( v12 );
      if ( !v12 )
        v11 -= 2;
    }
    *(_WORD *)v11 = 0;
LABEL_13:
    *((_QWORD *)v7 + 1) = v10;
    v9 = v34;
    goto LABEL_14;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 24);
LABEL_14:
  FileNameW = PathFindFileNameW(a4);
  v16 = FileNameW;
  if ( FileNameW )
  {
    do
      ++v5;
    while ( FileNameW[v5] );
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                v9 + 15,
                v5) < 0 )
      return v4;
    v17 = (char *)v9[15];
    v18 = v5 + 1;
    if ( v5 > 0x7FFFFFFE )
    {
      if ( v5 == -1LL )
        goto LABEL_25;
    }
    else
    {
      v19 = (char *)v16 - v17;
      do
      {
        if ( v18 == 1 )
          break;
        v20 = *(_WORD *)&v17[v19];
        if ( !v20 )
          break;
        *(_WORD *)v17 = v20;
        v17 += 2;
        --v18;
      }
      while ( v18 );
      if ( !v18 )
        v17 -= 2;
    }
    *(_WORD *)v17 = 0;
LABEL_25:
    v9[16] = v5;
    goto LABEL_26;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 15);
LABEL_26:
  hKey = 0LL;
  *(_QWORD *)&v35.Data1 = 0LL;
  *(_QWORD *)v35.Data4 = 0LL;
  if ( a2 < -2 )
  {
LABEL_46:
    v24 = CLSID_AssocFixedProgidElement;
    v21 = v34;
    v22 = HKEY_CLASSES_ROOT;
    goto LABEL_34;
  }
  if ( a2 < 0 || a2 == 3 )
  {
    if ( a2 == -2 )
    {
      if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v18) )
        return v4;
      OpenHKCRApplicationKey((const WCHAR *)v9[15], 0, &hKey);
    }
    else if ( (int)OpenHKCRApplicationKey((const WCHAR *)v9[15], 3, &hKey) >= 0 && a2 == 3 )
    {
      v21 = v34;
      v22 = hKey;
      if ( !(unsigned int)AppSupportsType(hKey, v34[12]) )
      {
        RegCloseKey(v22);
        v22 = 0LL;
      }
LABEL_31:
      if ( !v22 )
        return v4;
      goto LABEL_33;
    }
    v21 = v34;
    v22 = hKey;
    goto LABEL_31;
  }
  if ( a2 != 4 )
    goto LABEL_46;
  v29 = OpenHKCRApplicationKey((const WCHAR *)v9[15], 3, &hKey);
  v22 = hKey;
  v21 = v34;
  if ( v29 >= 0 )
  {
LABEL_33:
    v24 = CLSID_AssocApplicationElement;
    a4 = 0LL;
LABEL_34:
    v35 = v24;
  }
  if ( v22 )
  {
    v25 = v21 + 10;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v25);
    if ( (int)AssocElementCreateAndInitForOpenWith(&v35, v33, v22, a4, v31, (void **)v25) >= 0 )
    {
      v26 = *v25;
      v34 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
      v27 = *(HRESULT (__fastcall **)(__int64, int, __int64, const IID *, void **))(*(_QWORD *)v26 + 64LL);
      if ( v27 == CAssocApplicationElement::QueryObject )
        Object = CAssocApplicationElement::QueryObject(
                   v26,
                   35651598,
                   0LL,
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (void **)&v34);
      else
        Object = v27(v26, 35651598, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, (void **)&v34);
      LOBYTE(v4) = Object >= 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    }
    if ( v22 != HKEY_CLASSES_ROOT )
      RegCloseKey(v22);
  }
  return v4;
}
