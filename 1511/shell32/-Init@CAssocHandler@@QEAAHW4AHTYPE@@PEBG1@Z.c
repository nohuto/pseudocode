/*
 * XREFs of ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18003933C
 * Callers:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180012DAC (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1800383E0 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180033240 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     ?QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800337F0 (-QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180033B20 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x18003952C (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_18028DB60 @ 0x18028DB60 (sub_18028DB60.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x18028DD60 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 */

__int64 __fastcall CAssocHandler::Init(__int64 a1, int a2, const unsigned __int16 *a3, const WCHAR *a4)
{
  unsigned int v8; // ebx
  LPWSTR FileNameW; // rax
  _QWORD *v10; // r14
  int v11; // edx
  HKEY v12; // rdi
  GUID v14; // xmm0
  __int64 v15; // r14
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD, GUID *, HKEY *); // rsi
  int Object; // eax
  int v18; // eax
  const struct _GUID *v20; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v22; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 88) = a2;
  v8 = 0;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 96,
              a3,
              -1LL) < 0 )
    return v8;
  FileNameW = PathFindFileNameW(a4);
  v10 = (_QWORD *)(a1 + 120);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1 + 120,
              FileNameW,
              -1LL) < 0 )
    return v8;
  hKey = 0LL;
  *(_QWORD *)&v22.Data1 = 0LL;
  *(_QWORD *)v22.Data4 = 0LL;
  if ( a2 < -2 )
    goto LABEL_23;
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
      v12 = hKey;
      if ( !(unsigned int)sub_18028DB60(hKey, *(_QWORD *)(a1 + 96)) )
      {
        RegCloseKey(v12);
        v12 = 0LL;
      }
LABEL_8:
      if ( !v12 )
        return v8;
      goto LABEL_10;
    }
    v12 = hKey;
    goto LABEL_8;
  }
  if ( a2 != 4 )
  {
LABEL_23:
    v14 = CLSID_AssocFixedProgidElement;
    v12 = HKEY_CLASSES_ROOT;
    goto LABEL_11;
  }
  v18 = OpenHKCRApplicationKey(*v10, 3LL, &hKey);
  v12 = hKey;
  if ( v18 >= 0 )
  {
LABEL_10:
    v14 = CLSID_AssocApplicationElement;
    a4 = 0LL;
LABEL_11:
    v22 = v14;
  }
  if ( v12 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)(a1 + 80));
    if ( (int)AssocElementCreateAndInitForOpenWith(&v22, a3, v12, a4, v20, (void **)(a1 + 80)) >= 0 )
    {
      v15 = *(_QWORD *)(a1 + 80);
      hKey = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hKey);
      v16 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, HKEY *))(*(_QWORD *)v15 + 64LL);
      if ( (char *)v16 == (char *)CAssocApplicationElement::QueryObject )
      {
        Object = CAssocApplicationElement::QueryObject(
                   v15,
                   35651598,
                   0LL,
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   (void **)&hKey);
      }
      else if ( (char *)v16 == (char *)CAssocShellElement::QueryObject )
      {
        Object = CAssocShellElement::QueryObject(
                   v15,
                   0x220000Eu,
                   0LL,
                   (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   &hKey);
      }
      else
      {
        Object = v16(v15, 35651598LL, 0LL, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &hKey);
      }
      LOBYTE(v8) = Object >= 0;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hKey);
    }
    if ( v12 != HKEY_CLASSES_ROOT )
      RegCloseKey(v12);
  }
  return v8;
}
