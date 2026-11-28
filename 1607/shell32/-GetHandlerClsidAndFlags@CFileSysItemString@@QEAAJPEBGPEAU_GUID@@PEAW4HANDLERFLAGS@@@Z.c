/*
 * XREFs of ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180172620 (-GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x1800D2420 (-Release@CAssocArray@@UEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?QueryGuid@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1801562D0 (-QueryGuid@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180174738 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_LookupFileSystemPropertyOverridesForHandler@CFileSysItemString@@IEAAXAEBU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180175DD4 (-_LookupFileSystemPropertyOverridesForHandler@CFileSysItemString@@IEAAXAEBU_GUID@@PEAW4HANDLERFL.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180176164 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     ?GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z @ 0x1801927F4 (-GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z @ 0x18025C33C (-IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z.c)
 *     ?GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z @ 0x18047C2C0 (-GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z.c)
 *     ?IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z @ 0x18047C57C (-IsShellDefaultCommandExists@@YAHPEBU_GUID@@@Z.c)
 */

__int64 __fastcall CFileSysItemString::GetHandlerClsidAndFlags(
        CFileSysItemString *this,
        LPCWSTR pszStr2,
        struct _GUID *a3,
        enum HANDLERFLAGS *a4)
{
  CAssocArray *v4; // r13
  struct _GUID *v5; // r12
  const WCHAR *v6; // r14
  unsigned int v8; // edi
  wchar_t **v9; // rbx
  HRESULT FilterClsid; // ebx
  int FlagsForClsid; // r15d
  __int64 v12; // rcx
  _WORD *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  BOOL v16; // edi
  __int64 v17; // r8
  __int64 v18; // rcx
  CFileSysItemString *v19; // rdi
  const WCHAR *v20; // rdi
  LPWSTR ExtensionW; // rax
  RTL_SRWLOCK *v22; // rax
  unsigned __int16 *v23; // rcx
  __int64 v24; // rax
  bool v25; // zf
  __int64 v26; // rdi
  unsigned int v27; // r13d
  struct _GUID *v28; // r14
  unsigned int v29; // eax
  __int64 *v30; // rbx
  __int64 v31; // rax
  RTL_SRWLOCK *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 (__fastcall *v36)(__int64, unsigned int, const unsigned __int16 *, GUID *); // rax
  int v37; // eax
  void (*v38)(void); // rax
  const WCHAR *v39; // rax
  CFileSysItemString *v40; // rcx
  GUID v41; // xmm0
  LPOLESTR v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r8
  int Value; // edi
  unsigned int v46; // eax
  unsigned int v47; // r11d
  __int64 v48; // rax
  int v49; // [rsp+30h] [rbp-D0h] BYREF
  int v50; // [rsp+34h] [rbp-CCh]
  LPCWSTR v51; // [rsp+38h] [rbp-C8h]
  CAssocArray *v52; // [rsp+40h] [rbp-C0h] BYREF
  LPOLESTR lpszProgID; // [rsp+48h] [rbp-B8h] BYREF
  IID clsid; // [rsp+50h] [rbp-B0h] BYREF
  void *lpMem; // [rsp+60h] [rbp-A0h]
  char v56; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 Buf1[264]; // [rsp+80h] [rbp-80h] BYREF

  v52 = a4;
  v4 = a4;
  v51 = pszStr2;
  v5 = a3;
  v6 = pszStr2;
  if ( !a3 )
    v5 = (struct _GUID *)&v56;
  v8 = 0;
  v9 = &off_1805A3AB0;
  v49 = 0;
  *v5 = GUID_NULL;
  *(_DWORD *)a4 = 0;
  while ( StrCmpICW(*v9, v6) )
  {
    v9 += 2;
    if ( v9 == (wchar_t **)&CDirectoryAssocList::`vftable' )
      goto LABEL_6;
  }
  v8 = *((_DWORD *)v9 + 2);
  v49 = v8;
LABEL_6:
  *(_DWORD *)v4 = 0;
  FilterClsid = -2147467259;
  FlagsForClsid = -2147467259;
  if ( *((_WORD *)this + 12) )
  {
    v50 = 1;
    goto LABEL_66;
  }
  v12 = 1LL;
  v50 = 1;
  if ( v8 - 1 > 1 )
    goto LABEL_8;
  if ( CFileSysItemString::FileHasPlaceholderReparsePointTag(this) )
  {
    v41 = CLSID_FilePlaceholderThumbnailProvider;
    goto LABEL_86;
  }
  if ( v8 == 2 )
  {
    if ( !*((_DWORD *)this + 293) )
    {
      v12 = 1LL;
      goto LABEL_9;
    }
    v41 = (GUID)xmmword_18061D508;
LABEL_86:
    *v5 = v41;
    *(_DWORD *)v4 = 0;
    FlagsForClsid = 0;
    goto LABEL_52;
  }
  v12 = 1LL;
LABEL_8:
  if ( !v8 )
    goto LABEL_51;
LABEL_9:
  v13 = (_WORD *)*((_QWORD *)this + 78);
  v14 = -1LL;
  if ( !v13 )
  {
    if ( (*((_BYTE *)this + 632) & 8) != 0 )
      goto LABEL_117;
    v15 = *((_QWORD *)this + 73);
    if ( !*(_WORD *)v15 )
    {
      ExtensionW = L"Folder";
      goto LABEL_27;
    }
    clsid = GUID_NULL;
    v16 = (((*(_BYTE *)(v15 + 2) & 0x37) - 49) & 0xFB) == 0;
    if ( (unsigned int)CFileSysItemString::GetJunctionClsid(this, 1, &clsid) )
    {
      lpszProgID = 0LL;
      if ( v16 && !(unsigned int)SHWindowsPolicy(&POLID_AllowCLSIDPROGIDMapping)
        || ProgIDFromCLSID(&clsid, &lpszProgID) < 0 )
      {
        if ( v16
          && (unsigned int)IsShellDefaultCommandExists(&clsid)
          && !(unsigned int)SHWindowsPolicy(&POLID_AllowCLSIDPROGIDMapping) )
        {
          *((_QWORD *)this + 78) = L"Directory";
        }
        else
        {
          SHStringFromGUIDW(&clsid, (char *)this + 636, 260LL);
        }
      }
      else
      {
        StringCchCopyW((char *)this + 636, 260LL, (char *)lpszProgID);
      }
      v42 = lpszProgID;
      lpszProgID = 0LL;
      *((_DWORD *)this + 158) = 8;
      CoTaskMemFree(v42);
      v8 = v49;
    }
    else
    {
      if ( v16 )
      {
        ExtensionW = (LPWSTR)L"Directory";
        goto LABEL_26;
      }
      v17 = *((_QWORD *)this + 73);
      if ( (*(_WORD *)(v17 + 12) & 0x400) != 0 )
      {
        v43 = *((_QWORD *)this + 74);
        if ( v43 )
        {
          if ( *(_WORD *)(v43 + 2) >= 7u && *(_DWORD *)(v43 + 32) == -1610612724 )
          {
            ExtensionW = (LPWSTR)L".symlink";
            goto LABEL_26;
          }
        }
      }
      if ( !*((_QWORD *)this + 76) && (*((_BYTE *)this + 632) & 1) == 0 )
      {
        v18 = *((_QWORD *)this + 74);
        v19 = (CFileSysItemString *)((char *)this + 636);
        if ( v18 )
        {
          if ( (((_BYTE)v18 + *(_BYTE *)(v18 + 16)) & 1) != 0 )
            ualstrcpynW((char *)this + 636, v18 + *(unsigned __int16 *)(v18 + 16));
          else
            v19 = (CFileSysItemString *)(v18 + *(unsigned __int16 *)(v18 + 16));
        }
        else if ( (*(_BYTE *)(v17 + 2) & 0x34) == 0x34 )
        {
          ualstrcpynW((char *)this + 636, v17 + 14);
        }
        else
        {
          MultiByteToWideChar(0, 0, (LPCCH)(v17 + 14), -1, (LPWSTR)this + 318, 260);
        }
        if ( v19 == (CFileSysItemString *)((char *)this + 636) )
          *((_DWORD *)this + 158) = 1;
        else
          *((_QWORD *)this + 76) = v19;
      }
      v20 = (const WCHAR *)*((_QWORD *)this + 76);
      if ( !v20 )
        v20 = (const WCHAR *)((char *)this + 636);
      ExtensionW = PathFindExtensionW(v20);
      if ( !*ExtensionW )
      {
        v12 = (__int64)L".";
        ExtensionW = L".sys";
        if ( (*(_BYTE *)(*((_QWORD *)this + 73) + 12LL) & 4) == 0 )
          ExtensionW = (LPWSTR)L".";
        goto LABEL_26;
      }
      v12 = (__int64)this + 636;
      if ( v20 != (const WCHAR *)((char *)this + 636) )
      {
LABEL_26:
        v8 = v49;
LABEL_27:
        *((_QWORD *)this + 78) = ExtensionW;
        goto LABEL_28;
      }
      v44 = -1LL;
      do
        v25 = ExtensionW[++v44] == 0;
      while ( !v25 );
      memmove((void *)v12, ExtensionW, 2 * v44 + 2);
      v8 = v49;
      *((_DWORD *)this + 158) = 8;
    }
LABEL_28:
    v13 = (_WORD *)*((_QWORD *)this + 78);
    if ( v13 )
      goto LABEL_29;
LABEL_117:
    v13 = (_WORD *)((char *)this + 636);
  }
LABEL_29:
  *v5 = GUID_NULL;
  *(_DWORD *)v4 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v12, &FileClassStore_LookupFileClassHandler_Start);
  v22 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v12);
  AcquireSRWLockShared(v22);
  FlagsForClsid = -2147319765;
  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    || !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    goto LABEL_48;
  }
  if ( *(_DWORD *)Global_WindowsStorage_esServerMode() != 3 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    if ( Value != *(_DWORD *)Global_WindowsStorage_lProcessClassCount() )
      goto LABEL_48;
    v8 = v49;
  }
  if ( *v13 == 46 || *v13 == 123 )
    ++v13;
  StringCchPrintfW(Buf1, 260LL, L"%x%s", v8, v13);
  v24 = Global_WindowsStorage_Untyped_pFileHanderMap();
  v23 = Buf1;
  do
    v25 = Buf1[++v14] == 0;
  while ( !v25 );
  v26 = *(_QWORD *)v24;
  v27 = 2 * v14 + 2;
  v28 = 0LL;
  if ( !*(_QWORD *)(*(_QWORD *)v24 + 16LL) )
  {
    FlagsForClsid = -2147467259;
    goto LABEL_46;
  }
  if ( *(_QWORD *)v26 )
  {
    v29 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, _QWORD))v26)(Buf1, v27, *(unsigned int *)(v26 + 12));
  }
  else
  {
    v46 = CalculateZobelHash((unsigned __int8 *)Buf1, v27);
    v29 = v46 % v47;
  }
  v23 = (unsigned __int16 *)v29;
  v30 = *(__int64 **)(*(_QWORD *)(v26 + 16) + 8LL * v29);
  if ( !v30 )
    goto LABEL_46;
  v31 = *(unsigned int *)(v26 + 32);
  while ( v27 != *((_DWORD *)v30 + 2) )
  {
LABEL_61:
    v30 = (__int64 *)*v30;
    if ( !v30 )
      goto LABEL_46;
  }
  if ( memcmp_0(Buf1, (char *)v30 + v31, v27) )
  {
    v31 = *(unsigned int *)(v26 + 32);
    goto LABEL_61;
  }
  FlagsForClsid = 0;
  v28 = (struct _GUID *)((char *)v30 + *(unsigned int *)(v26 + 28));
LABEL_46:
  v4 = v52;
  if ( FlagsForClsid >= 0 )
  {
    *v5 = *v28;
    *(_DWORD *)v4 = v28[1].Data1;
  }
LABEL_48:
  v32 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v23);
  ReleaseSRWLockShared(v32);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v33, &FileClassStore_LookupFileClassHandler_Stop);
  v8 = v49;
  v6 = v51;
LABEL_51:
  if ( FlagsForClsid < 0 )
  {
    FilterClsid = -2147467259;
LABEL_66:
    if ( v8 == 3 )
    {
      v39 = CFileSysItemString::Class(this);
      FilterClsid = PSLookupPropertyHandlerCLSID(v39, v5);
      if ( FilterClsid >= 0 )
        CFileSysItemString::_LookupFileSystemPropertyOverridesForHandler(v40, v5, v4);
    }
    else if ( v8 == 7 )
    {
      *(_QWORD *)&clsid.Data1 = CFileSysItemString::FSName(this);
      v48 = *((_QWORD *)this + 73);
      lpMem = 0LL;
      *(_DWORD *)clsid.Data4 = 0;
      if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&clsid, &v49, *(unsigned __int16 *)(v48 + 12)) >= 0 && !v49 )
        FilterClsid = CFileExtension::GetFilterClsid(this, v5);
      CZeroInitNew::operator delete(lpMem);
    }
    if ( FilterClsid < 0 )
    {
      if ( v8 == 3 )
      {
        *(_DWORD *)v4 |= 1u;
        v50 = 0;
      }
      FlagsForClsid = (*(__int64 (__fastcall **)(CFileSysItemString *, __int64, GUID *, CAssocArray **))(*(_QWORD *)this + 48LL))(
                        this,
                        16LL,
                        &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                        &v52);
      if ( FlagsForClsid < 0 )
        goto LABEL_77;
      v36 = *(__int64 (__fastcall **)(__int64, unsigned int, const unsigned __int16 *, GUID *))(*(_QWORD *)v52 + 40LL);
      v37 = v36 == CAssocArray::QueryGuid
          ? CAssocArray::QueryGuid((__int64)v52, 0x81470002, v6, v5)
          : v36((__int64)v52, 2168913922u, v6, v5);
      FlagsForClsid = v37;
      v38 = *(void (**)(void))(*(_QWORD *)v52 + 16LL);
      if ( (char *)v38 == (char *)CAssocArray::Release )
        CAssocArray::Release(v52);
      else
        v38();
      if ( FlagsForClsid < 0 )
        goto LABEL_77;
    }
    FlagsForClsid = GetFlagsForClsid(v5, v50, v4);
    if ( FlagsForClsid < 0 )
LABEL_77:
      *v5 = (struct _GUID)xmmword_1805FFA98;
    CFileSysItemString::_SetFileClassKnownHandler(this, v8, v5, *(unsigned int *)v4);
  }
LABEL_52:
  v34 = *(_QWORD *)&v5->Data1 - 0x4713945B43372ADALL;
  if ( *(_QWORD *)&v5->Data1 == 0x4713945B43372ADALL )
    v34 = *(_QWORD *)v5->Data4 - 0x6FAE38B317D2DB82LL;
  if ( !v34 )
    return (unsigned int)-2147467263;
  return (unsigned int)FlagsForClsid;
}
