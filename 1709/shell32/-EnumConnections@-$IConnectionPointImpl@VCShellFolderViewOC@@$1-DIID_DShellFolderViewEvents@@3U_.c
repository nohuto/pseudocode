/*
 * XREFs of ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18043BE50
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18007F660 (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAAPEAXI@Z @ 0x18043A6B4 (--_G-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDA.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAUtagCONNECTDATA@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x18043D614 (-Init@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$_.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x18043F8F0 (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::EnumConnections(
        __int64 a1,
        void **a2)
{
  char *v5; // rax
  char *v6; // r14
  BYTE *v7; // rbx
  LSTATUS v8; // eax
  int *v9; // rdi
  struct IUnknown **v10; // rax
  __int64 v11; // r8
  LPVOID v12; // rax
  LPVOID v13; // rbp
  _DWORD *v14; // rsi
  int *v15; // rbx
  int *v16; // rcx
  int Interface; // ebx
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  DWORD Type; // [rsp+38h] [rbp-40h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-3Ch] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v6 = v5;
  if ( !v5 )
    return 2147942414LL;
  *((_QWORD *)v5 + 1) = 0LL;
  *((_QWORD *)v5 + 4) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 2) = 0LL;
  *((_DWORD *)v5 + 10) = 0;
  *((_DWORD *)v5 + 12) = 0;
  v7 = (BYTE *)(v5 + 60);
  *((_DWORD *)v5 + 15) = 1;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &hKey) )
  {
    Type = 0;
    cbData = 4;
    v8 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v7, &cbData);
    if ( Type != 4 || v8 )
      *(_DWORD *)v7 = 1;
    RegCloseKey(hKey);
  }
  *(_QWORD *)v6 = &ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`vftable';
  _InterlockedIncrement(&dword_1805F19B8);
  v9 = (int *)(a1 + 8);
  v10 = ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)v9);
  v12 = DirectUI::HAllocAndZero((DirectUI *)saturated_mul((unsigned int)(((__int64)v10 - v11) >> 3), 0x10uLL));
  v13 = v12;
  if ( v12 )
  {
    v14 = v12;
    v15 = v9;
    if ( v9[2] >= 2 )
      v15 = *(int **)v9;
    for ( ; v15 < (int *)ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)v9); v15 += 2 )
    {
      if ( *(_QWORD *)v15 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 8LL))(*(_QWORD *)v15);
        v16 = v9;
        *(_QWORD *)v14 = *(_QWORD *)v15;
        if ( v9[2] >= 2 )
          v16 = *(int **)v9;
        v14[2] = (((char *)v15 - (char *)v16) >> 3) + 1;
        v14 += 4;
      }
    }
    ATL::CComEnumImpl<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::Init(
      v6,
      v13,
      v14,
      0LL,
      2);
    Interface = ATL::AtlInternalQueryInterface(
                  v6,
                  (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>::_GetEntries'::`2'::_entries,
                  &IID_IEnumConnections,
                  a2);
    if ( Interface < 0 )
      ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
    return (unsigned int)Interface;
  }
  else
  {
    ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(v6);
    return 2147942414LL;
  }
}
