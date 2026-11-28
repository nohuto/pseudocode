/*
 * XREFs of ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1801043C0
 * Callers:
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x180105CC0 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?_GetTypeName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018E050 (-_GetTypeName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x1800D2750 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180104050 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x1801046F0 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x18010C054 (-_SetFileClassString@@YAXPEBGH0@Z.c)
 *     ?ItemType@CFileSysItemString@@UEAAPEBGXZ @ 0x1801747D0 (-ItemType@CFileSysItemString@@UEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileExtension::GetTypeName(CFileExtension *this, unsigned __int16 *a2)
{
  bool v2; // zf
  unsigned __int16 *v3; // r14
  __int64 v5; // rax
  const unsigned __int16 *(__fastcall *v6)(CFileExtension *__hidden); // rcx
  const unsigned __int16 *(__fastcall *v7)(CFileExtension *__hidden); // rdx
  const unsigned __int16 *(__fastcall *v8)(CFileExtension *__hidden); // rax
  unsigned __int8 *v9; // rdi
  RTL_SRWLOCK *v10; // rax
  int Value; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // r14d
  unsigned int v16; // eax
  __int64 *v17; // rsi
  __int64 v18; // r15
  _QWORD *v19; // rcx
  WCHAR *v20; // rcx
  const unsigned __int16 *v21; // rsi
  __int64 v22; // rdx
  LPWSTR v23; // r8
  int Error; // ebx
  RTL_SRWLOCK *v25; // rax
  __int64 v26; // rcx
  const unsigned __int16 *v28; // rax
  __int64 (__fastcall *v29)(CFileExtension *, unsigned int, __int64, LPWSTR *); // rax
  int v30; // eax
  __int64 (__fastcall *v31)(CAssocArray *, char, enum ASSOCSTR, const unsigned __int16 *, unsigned __int16 *, unsigned int *); // rax
  int String; // eax
  const unsigned __int16 *(__fastcall *v33)(CFileExtension *__hidden); // rax
  const unsigned __int16 *v34; // rax
  unsigned int v35; // eax
  unsigned int v36; // r11d
  __int64 v37; // rax
  LPWSTR v38; // rdi
  __int64 v39; // r8
  int v40; // eax
  unsigned __int16 v41; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int16 *v42; // [rsp+48h] [rbp-31h] BYREF
  LPWSTR lpBuffer; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v44; // [rsp+58h] [rbp-21h] BYREF
  LPWSTR lpsz; // [rsp+60h] [rbp-19h] BYREF
  DWORD cchLength[2]; // [rsp+68h] [rbp-11h]
  __int64 v47; // [rsp+70h] [rbp-9h]
  _QWORD v48[3]; // [rsp+78h] [rbp-1h] BYREF

  v2 = *((_WORD *)this + 12) == 0;
  v3 = a2;
  lpBuffer = a2;
  if ( !v2 )
  {
    v21 = 0LL;
    goto LABEL_38;
  }
  v5 = *(_QWORD *)this;
  v6 = CFileExtension::ItemType;
  v7 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(v5 + 24);
  if ( v7 == CFileExtension::ItemType )
  {
    v8 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(v5 + 16);
    if ( v8 == CFileExtension::Class )
    {
      v9 = (unsigned __int8 *)*((_QWORD *)this + 1);
      goto LABEL_5;
    }
    goto LABEL_52;
  }
  if ( v7 != CFileSysItemString::ItemType )
  {
    v8 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(v5 + 24);
LABEL_52:
    v28 = v8(this);
    goto LABEL_36;
  }
  v28 = CFileSysItemString::ItemType(this);
LABEL_36:
  v9 = (unsigned __int8 *)v28;
LABEL_5:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor((__int64)v6, &FileClassStore_LookupFileClassString_Start);
  v10 = (RTL_SRWLOCK *)((__int64 (*)(void))Global_WindowsStorage_Untyped_FileClassSRWLock)();
  AcquireSRWLockShared(v10);
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
    goto LABEL_33;
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
    goto LABEL_33;
  if ( *(_DWORD *)Global_WindowsStorage_esServerMode() != 3 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    if ( Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount() )
      goto LABEL_33;
  }
  v12 = Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v13 = -1LL;
  do
    v2 = *(_WORD *)&v9[2 * v13++ + 2] == 0;
  while ( !v2 );
  v14 = *(_QWORD *)v12;
  v15 = 2 * v13 + 2;
  if ( !*(_QWORD *)(*(_QWORD *)v12 + 16LL) )
    goto LABEL_33;
  if ( *(_QWORD *)v14 )
  {
    v16 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))v14)(v9, v15, *(unsigned int *)(v14 + 12));
  }
  else
  {
    v35 = CalculateZobelHash(v9, v15);
    v16 = v35 % v36;
  }
  v17 = *(__int64 **)(*(_QWORD *)(v14 + 16) + 8LL * v16);
  if ( v17 )
  {
    v18 = *(unsigned int *)(v14 + 32);
    while ( v15 != *((_DWORD *)v17 + 2) || memcmp_0(v9, (char *)v17 + v18, v15) )
    {
      v17 = (__int64 *)*v17;
      if ( !v17 )
        goto LABEL_33;
    }
    v19 = (__int64 *)((char *)v17 + *(unsigned int *)(v14 + 28));
  }
  else
  {
LABEL_33:
    v19 = &unk_1806BE6A0;
  }
  v20 = (WCHAR *)v19[6];
  v21 = 0LL;
  v3 = lpBuffer;
  if ( v20 )
  {
    v22 = 260LL;
    v23 = lpBuffer;
    Error = 0;
    while ( v22 != -2147483386 && *v20 )
    {
      *v23++ = *v20++;
      if ( !--v22 )
      {
        --v23;
        Error = -2147024774;
        break;
      }
    }
    *v23 = 0;
  }
  else
  {
    *lpBuffer = 0;
    Error = -2147023728;
  }
  v25 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v20);
  ReleaseSRWLockShared(v25);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v26, &FileClassStore_LookupFileClassString_Stop);
  if ( Error < 0 )
  {
LABEL_38:
    lpBuffer = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpBuffer);
    v29 = *(__int64 (__fastcall **)(CFileExtension *, unsigned int, __int64, LPWSTR *))(*(_QWORD *)this + 48LL);
    if ( (char *)v29 == (char *)CFileExtension::_EnsureAssocArray )
      v30 = CFileExtension::_EnsureAssocArray(
              this,
              0x10u,
              (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
              &lpBuffer);
    else
      v30 = v29(this, 16u, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &lpBuffer);
    Error = v30;
    if ( v30 < 0 )
      goto LABEL_48;
    v44 = 260;
    v31 = *(__int64 (__fastcall **)(CAssocArray *, char, enum ASSOCSTR, const unsigned __int16 *, unsigned __int16 *, unsigned int *))(*(_QWORD *)lpBuffer + 32LL);
    if ( v31 == CAssocArray::GetString )
      String = CAssocArray::GetString((CAssocArray *)lpBuffer, 0, ASSOCSTR_FRIENDLYDOCNAME, 0LL, v3, &v44);
    else
      String = ((__int64 (__fastcall *)(LPWSTR, _QWORD, __int64))v31)(lpBuffer, 0LL, 3LL);
    Error = String;
    if ( String >= 0 )
    {
LABEL_44:
      if ( !*((_WORD *)this + 12) )
      {
        v33 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(*(_QWORD *)this + 16LL);
        if ( v33 == CFileExtension::Class )
          v34 = CFileExtension::Class(this);
        else
          v34 = v33(this);
        _SetFileClassString(v34, 0, v3);
      }
      goto LABEL_48;
    }
    v37 = (*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 24LL))(this);
    if ( !v37 )
    {
LABEL_69:
      if ( Error >= 0 )
        goto LABEL_44;
LABEL_48:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpBuffer);
      return (unsigned int)Error;
    }
    if ( *(_WORD *)v37 == 46 && *(_WORD *)(v37 + 2) )
    {
      lpsz = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v47 = 0LL;
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &lpsz,
                v37 + 2,
                -1LL);
      if ( Error >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
        v38 = lpsz;
        CharUpperBuffW(lpsz, cchLength[0]);
        memset(v48, 0, sizeof(v48));
        Error = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x2780u,
               v39,
               (const unsigned __int16 **)&v42,
               &v41) )
        {
          v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  v48,
                  v42,
                  v41);
          v21 = (const unsigned __int16 *)v48[0];
          Error = v40;
        }
        if ( Error >= 0 )
          Error = StringCchPrintfW(v3, 260LL, v21, v38);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v48);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
      goto LABEL_69;
    }
    if ( CompareStringOrdinal((LPCWCH)v37, -1, L"Directory", -1, 1) == 2 )
    {
      if ( !LoadStringW(g_hinst, 0x1023u, v3, 260) )
      {
LABEL_68:
        Error = ResultFromKnownLastError();
        goto LABEL_69;
      }
    }
    else if ( !LoadStringW(g_hinst, 0x1022u, v3, 260) )
    {
      goto LABEL_68;
    }
    Error = 0;
    goto LABEL_44;
  }
  return (unsigned int)Error;
}
