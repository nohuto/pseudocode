/*
 * XREFs of ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1800E1D90
 * Callers:
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x1800E1740 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?_GetTypeName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042B100 (-_GetTypeName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x18007E330 (-GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x1800BB2BC (-_SetFileClassString@@YAXPEBGH0@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BFF80 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800D7B34 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E1AF0 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Class@CFileExtension@@UEAAPEBGXZ @ 0x1800E2030 (-Class@CFileExtension@@UEAAPEBGXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E2338 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileExtension::GetTypeName(CFileExtension *this, unsigned __int16 *a2)
{
  const unsigned __int16 *(*v4)(CFileExtension *__hidden); // rbx
  const unsigned __int8 *v5; // rdi
  RTL_SRWLOCK *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int Value; // ebx
  CByteHashTable *v10; // rcx
  __int64 v11; // rax
  const unsigned __int16 *v13; // rsi
  CAssocArray *v14; // r8
  __int64 v15; // r8
  unsigned __int16 *v16; // rax
  int v17; // ebx
  RTL_SRWLOCK *v18; // rax
  __int64 (__fastcall *v20)(CFileExtension *, int, __int64, CAssocArray **); // rbx
  int v21; // eax
  signed int Error; // edi
  __int64 (__fastcall *v23)(CAssocListBase **, char, enum ASSOCSTR, const unsigned __int16 *, unsigned __int16 *, unsigned int *); // rdi
  int String; // eax
  const unsigned __int16 *(__fastcall *v25)(CFileExtension *__hidden); // rbx
  const unsigned __int16 *v26; // rax
  __int64 v27; // rax
  LPWSTR v28; // rbx
  __int64 v29; // r8
  signed int v30; // eax
  int *bIgnoreCase; // [rsp+20h] [rbp-49h]
  unsigned __int16 v32; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int16 *v33; // [rsp+48h] [rbp-21h] BYREF
  CAssocArray *v34; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v35; // [rsp+58h] [rbp-11h] BYREF
  LPWSTR lpsz; // [rsp+60h] [rbp-9h] BYREF
  DWORD cchLength[2]; // [rsp+68h] [rbp-1h]
  __int64 v38; // [rsp+70h] [rbp+7h]
  _QWORD v39[3]; // [rsp+78h] [rbp+Fh] BYREF

  if ( *((_WORD *)this + 12) )
  {
    v13 = 0LL;
    goto LABEL_29;
  }
  v4 = *(const unsigned __int16 *(**)(CFileExtension *__hidden))(*(_QWORD *)this + 24LL);
  if ( v4 == CFileExtension::ItemType
    && (v4 = *(const unsigned __int16 *(**)(CFileExtension *__hidden))(*(_QWORD *)this + 16LL),
        (char *)v4 == (char *)CFileExtension::Class) )
  {
    v5 = (const unsigned __int8 *)*((_QWORD *)this + 1);
  }
  else
  {
    v5 = (const unsigned __int8 *)((__int64 (__fastcall *)(CFileExtension *))v4)(this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassString_Start);
  v6 = (RTL_SRWLOCK *)((__int64 (*)(void))Global_WindowsStorage_Untyped_FileClassSRWLock)();
  AcquireSRWLockShared(v6);
  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    && *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap()
    && (*(_DWORD *)Global_WindowsStorage_esServerMode() == 3
     || (Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS),
         Value == *(_DWORD *)Global_WindowsStorage_lProcessClassCount())) )
  {
    v10 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    v11 = -1LL;
    while ( *(_WORD *)&v5[2 * v11++ + 2] != 0 )
      ;
    v13 = 0LL;
    if ( (int)CByteHashTable::_GetValue(v10, v5, 2 * (int)v11 + 2, (unsigned __int8 **)&v34, bIgnoreCase, 0LL, 0) >= 0 )
    {
      v14 = v34;
      goto LABEL_15;
    }
  }
  else
  {
    v13 = 0LL;
  }
  v14 = (CAssocArray *)&unk_180608C10;
LABEL_15:
  v15 = *((_QWORD *)v14 + 6);
  if ( v15 )
  {
    v7 = 260LL;
    v16 = a2;
    v17 = 0;
    v15 -= (__int64)a2;
    while ( 1 )
    {
      v8 = v7 + 2147483386;
      if ( v7 == -2147483386 )
        break;
      v8 = *(unsigned __int16 *)((char *)v16 + v15);
      if ( !(_WORD)v8 )
        break;
      *v16++ = v8;
      if ( !--v7 )
      {
        --v16;
        v17 = -2147024774;
        break;
      }
    }
    *v16 = 0;
  }
  else
  {
    *a2 = 0;
    v17 = -2147023728;
  }
  v18 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v8, v7, v15);
  ReleaseSRWLockShared(v18);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_LookupFileClassString_Stop);
  if ( v17 >= 0 )
    return (unsigned int)v17;
LABEL_29:
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34);
  v20 = *(__int64 (__fastcall **)(CFileExtension *, int, __int64, CAssocArray **))(*(_QWORD *)this + 48LL);
  if ( (char *)v20 == (char *)CFileExtension::_EnsureAssocArray )
    v21 = CFileExtension::_EnsureAssocArray(this, 16, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v34);
  else
    v21 = v20(this, 16, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v34);
  Error = v21;
  if ( v21 < 0 )
    goto LABEL_39;
  v35 = 260;
  v23 = *(__int64 (__fastcall **)(CAssocListBase **, char, enum ASSOCSTR, const unsigned __int16 *, unsigned __int16 *, unsigned int *))(*(_QWORD *)v34 + 32LL);
  if ( v23 == CAssocArray::GetString )
    String = CAssocArray::GetString((CAssocListBase **)v34, 0, ASSOCSTR_FRIENDLYDOCNAME, 0LL, a2, &v35);
  else
    String = ((__int64 (__fastcall *)(CAssocArray *, _QWORD, __int64))v23)(v34, 0LL, 3LL);
  Error = String;
  if ( String >= 0 )
  {
LABEL_35:
    if ( !*((_WORD *)this + 12) )
    {
      v25 = *(const unsigned __int16 *(__fastcall **)(CFileExtension *__hidden))(*(_QWORD *)this + 16LL);
      if ( v25 == CFileExtension::Class )
        v26 = CFileExtension::Class(this);
      else
        v26 = v25(this);
      _SetFileClassString(v26, 0, a2);
    }
    goto LABEL_39;
  }
  v27 = (*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 24LL))(this);
  if ( v27 )
  {
    if ( *(_WORD *)v27 == 46 && *(_WORD *)(v27 + 2) )
    {
      lpsz = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v38 = 0LL;
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &lpsz,
                v27 + 2,
                -1LL);
      if ( Error >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
        v28 = lpsz;
        CharUpperBuffW(lpsz, cchLength[0]);
        memset(v39, 0, sizeof(v39));
        Error = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x2780u,
               v29,
               (const unsigned __int16 **)&v33,
               &v32) )
        {
          v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  v39,
                  v33,
                  v32);
          v13 = (const unsigned __int16 *)v39[0];
          Error = v30;
        }
        if ( Error >= 0 )
          Error = StringCchPrintfW(a2, 0x104uLL, v13, v28);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v39);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
      goto LABEL_57;
    }
    if ( CompareStringOrdinal((LPCWCH)v27, -1, L"Directory", -1, 1) == 2 )
    {
      if ( !LoadStringW(g_hinst, 0x1023u, a2, 260) )
      {
LABEL_56:
        Error = ResultFromKnownLastError();
        goto LABEL_57;
      }
    }
    else if ( !LoadStringW(g_hinst, 0x1022u, a2, 260) )
    {
      goto LABEL_56;
    }
    Error = 0;
    goto LABEL_35;
  }
LABEL_57:
  if ( Error >= 0 )
    goto LABEL_35;
LABEL_39:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34);
  return (unsigned int)Error;
}
