/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1802409C8
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180243908 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1800C2740 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1801824F4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     _AppSupportsType @ 0x1802437B8 (_AppSupportsType.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1802439AC (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, WCHAR *a4)
{
  unsigned int v8; // edi
  LPWSTR FileNameW; // rax
  const unsigned __int16 **v10; // rsi
  int v11; // edx
  unsigned __int64 v12; // r9
  int v13; // eax
  HKEY v14; // rsi
  GUID v15; // xmm0
  unsigned __int64 v16; // r9
  int v17; // ecx
  GUID *v18; // rax
  __int64 v19; // rbx
  const struct _GUID *v21; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v23; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 88) = a2;
  v8 = 0;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 96,
              (__int64)a3,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
    return v8;
  FileNameW = PathFindFileNameW(a4);
  v10 = (const unsigned __int16 **)(a1 + 120);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 120,
              (__int64)FileNameW,
              0xFFFFFFFFFFFFFFFFuLL) < 0 )
    return v8;
  hKey = 0LL;
  *(_QWORD *)&v23.Data1 = 0LL;
  *(_QWORD *)v23.Data4 = 0LL;
  if ( a2 < -2 )
    goto LABEL_19;
  if ( a2 >= 0 && a2 != 3 )
  {
    if ( a2 == 4 )
    {
      v13 = OpenHKCRApplicationKey(*v10, 3, &hKey, v12);
      v14 = hKey;
      if ( v13 < 0 )
        goto LABEL_26;
      goto LABEL_8;
    }
LABEL_19:
    if ( !a3 || (v17 = 1, *a3 != 46) )
      v17 = 0;
    v18 = &CLSID_AssocFixedProgidElement;
    v14 = HKEY_CLASSES_ROOT;
    if ( !v17 )
      v18 = &CLSID_AssocProtocolElement;
    v15 = *v18;
    goto LABEL_25;
  }
  if ( a2 == -2 )
  {
    if ( !(unsigned int)_CreateHKCUApplicationKey(a4, v11) )
      return v8;
    OpenHKCRApplicationKey(*v10, 0, &hKey, v16);
    goto LABEL_16;
  }
  if ( (int)OpenHKCRApplicationKey(*v10, 3, &hKey, v12) < 0 || a2 != 3 )
  {
LABEL_16:
    v14 = hKey;
    goto LABEL_17;
  }
  v14 = hKey;
  if ( !(unsigned int)AppSupportsType(hKey, *(_QWORD *)(a1 + 96)) )
  {
    RegCloseKey(v14);
    v14 = 0LL;
  }
LABEL_17:
  if ( !v14 )
    return v8;
LABEL_8:
  v15 = CLSID_AssocApplicationElement;
  a4 = 0LL;
LABEL_25:
  v23 = v15;
LABEL_26:
  if ( v14 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)(a1 + 80));
    if ( (int)AssocElementCreateAndInitForOpenWith(&v23, a3, v14, a4, v21, (void **)(a1 + 80)) >= 0 )
    {
      v19 = *(_QWORD *)(a1 + 80);
      hKey = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hKey);
      LOBYTE(v8) = (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)v19 + 64LL))(
                     v19,
                     35651598LL,
                     0LL,
                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                     &hKey) >= 0;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hKey);
    }
    if ( v14 != HKEY_CLASSES_ROOT )
      RegCloseKey(v14);
  }
  return v8;
}
