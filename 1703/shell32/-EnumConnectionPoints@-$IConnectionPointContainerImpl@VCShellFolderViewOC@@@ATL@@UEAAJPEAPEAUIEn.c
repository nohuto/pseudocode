/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18043EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x18043D5A0 (--1-$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMP.c)
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QEAAPEAXI@Z @ 0x18043D80C (--_G-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPo.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x18044078C (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x180442720 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(__int64 a1, _QWORD *a2)
{
  char *v5; // rax
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rbx
  BYTE *v8; // rdi
  LSTATUS v9; // eax
  PHKEY *p_phkResult; // rdx
  _QWORD *v11; // rax
  int v12; // edi
  __int64 *v13; // rcx
  __int64 v14; // rax
  PHKEY *v15; // r8
  void *v16; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-10h] BYREF
  _QWORD *v18; // [rsp+30h] [rbp+0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp+8h] BYREF
  DWORD Type; // [rsp+40h] [rbp+10h] BYREF
  DWORD cbData; // [rsp+44h] [rbp+14h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    v8 = (BYTE *)(v5 + 60);
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 10) = 0;
    *((_DWORD *)v5 + 12) = 0;
    hKey = 0LL;
    phkResult = &hKey;
    *((_DWORD *)v5 + 15) = 1;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, phkResult) )
    {
      Type = 0;
      cbData = 4;
      v9 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v8, &cbData);
      if ( Type != 4 )
        v9 = 13;
      if ( v9 )
        *(_DWORD *)v8 = 1;
      RegCloseKey(hKey);
    }
    *v7 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedIncrement(&dword_1805EE868);
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
    return 2147942414LL;
  if ( (`CShellFolderViewOC::GetConnMap'::`2'::`local static guard' & 1) == 0 )
  {
    `CShellFolderViewOC::GetConnMap'::`2'::_entries = 8LL;
    qword_1805EDF20 = -1LL;
    `CShellFolderViewOC::GetConnMap'::`2'::`local static guard' |= 1u;
  }
  v18 = 0LL;
  if ( ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable((ATL::_ATL_SAFE_ALLOCA_IMPL *)8, v6) )
  {
    p_phkResult = &phkResult;
  }
  else
  {
    v11 = malloc(0x18uLL);
    if ( v11 )
    {
      *v11 = 0LL;
      p_phkResult = (PHKEY *)(v11 + 2);
      v18 = v11;
    }
    else
    {
      p_phkResult = 0LL;
    }
  }
  if ( p_phkResult )
  {
    v13 = ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
    v14 = *ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
    if ( *ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap != -1 )
    {
      v15 = p_phkResult;
      do
      {
        ++v13;
        *v15++ = (PHKEY)(a1 + v14);
        v14 = *v13;
      }
      while ( *v13 != -1 );
    }
    v12 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
            v7,
            p_phkResult,
            p_phkResult + 1,
            a1,
            3);
    v16 = v7;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7)(v7, &IID_IEnumConnectionPoints, a2);
      if ( v12 >= 0 )
        goto LABEL_30;
      v16 = v7;
    }
    ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v16);
    goto LABEL_30;
  }
  ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v7);
  v12 = -2147024882;
LABEL_30:
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v18);
  return (unsigned int)v12;
}
