/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1800BAD94
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1800BAB1C (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800A49B0 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800BB1AC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x180242EA0 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     _AppSupportsType @ 0x180244488 (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1802445D8 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

_BOOL8 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  BOOL v8; // ebx
  LPWSTR FileNameW; // rax
  _QWORD *v10; // r14
  int v11; // edx
  int v12; // ecx
  GUID *v13; // rax
  HKEY v14; // rdi
  GUID v15; // xmm0
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, unsigned int, const unsigned __int16 *, __int64, HKEY *); // rax
  int v18; // eax
  int v19; // ebx
  int v21; // eax
  const struct _GUID *v22; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v24; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 88) = a2;
  v8 = 0;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 96,
              (__int64)a3,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
    return v8;
  FileNameW = PathFindFileNameW(a4);
  v10 = (_QWORD *)(a1 + 120);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 120,
              (__int64)FileNameW,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
    return v8;
  hKey = 0LL;
  *(_QWORD *)&v24.Data1 = 0LL;
  *(_QWORD *)v24.Data4 = 0LL;
  if ( a2 < -2 )
    goto LABEL_7;
  if ( a2 < 0 || a2 == 3 )
  {
    if ( a2 == -2 )
    {
      if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v11) )
        return v8;
      OpenHKCRApplicationKey(*v10, 0LL, &hKey);
    }
    else if ( (int)OpenHKCRApplicationKey(*v10, 3LL, &hKey) >= 0 && a2 == 3 )
    {
      v14 = hKey;
      if ( !(unsigned int)AppSupportsType(hKey, *(_QWORD *)(a1 + 96)) )
      {
        RegCloseKey(v14);
        v14 = 0LL;
      }
LABEL_32:
      if ( !v14 )
        return v8;
      goto LABEL_23;
    }
    v14 = hKey;
    goto LABEL_32;
  }
  if ( a2 != 4 )
  {
LABEL_7:
    if ( !a3 || (v12 = 1, *a3 != 46) )
      v12 = 0;
    v13 = &CLSID_AssocFixedProgidElement;
    v14 = HKEY_CLASSES_ROOT;
    if ( !v12 )
      v13 = &CLSID_AssocProtocolElement;
    v15 = *v13;
    goto LABEL_12;
  }
  v21 = OpenHKCRApplicationKey(*v10, 3LL, &hKey);
  v14 = hKey;
  if ( v21 >= 0 )
  {
LABEL_23:
    v15 = CLSID_AssocApplicationElement;
    a4 = 0LL;
LABEL_12:
    v24 = v15;
  }
  if ( v14 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 80));
    if ( AssocElementCreateAndInitForOpenWith(&v24, a3, v14, a4, v22, (void **)(a1 + 80)) >= 0 )
    {
      hKey = 0LL;
      v16 = *(_QWORD *)(a1 + 80);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
      v17 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *, __int64, HKEY *))(*(_QWORD *)v16 + 64LL);
      if ( (char *)v17 == (char *)CAssocShellElement::QueryObject )
        v18 = CAssocShellElement::QueryObject(
                v16,
                0x220000Eu,
                0LL,
                (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                &hKey);
      else
        v18 = v17(v16, 35651598u, 0LL, (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &hKey);
      v19 = v18;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&hKey);
      v8 = v19 >= 0;
    }
    if ( v14 != HKEY_CLASSES_ROOT )
      RegCloseKey(v14);
  }
  return v8;
}
