/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18043BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x18007AA4C (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x18043A380 (--1-$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMP.c)
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QEAAPEAXI@Z @ 0x18043A5EC (--_G-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPo.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x18043D4FC (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x18043F660 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(__int64 a1, _QWORD *a2)
{
  char *v5; // rax
  _QWORD *v6; // rbx
  BYTE *v7; // rdi
  LSTATUS v8; // eax
  __int64 v9; // r14
  int v10; // edi
  __int64 v11; // rdi
  __int64 v12; // rax
  void *v13; // rsp
  int *v14; // rdx
  _QWORD *v15; // rax
  __int64 *v16; // rcx
  __int64 v17; // rax
  int *v18; // r8
  void *v19; // rcx
  int v20; // [rsp+30h] [rbp+0h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp+10h] BYREF
  DWORD Type; // [rsp+48h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp+1Ch] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    v7 = (BYTE *)(v5 + 60);
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 10) = 0;
    *((_DWORD *)v5 + 12) = 0;
    hKey = 0LL;
    *((_DWORD *)v5 + 15) = 1;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &hKey) )
    {
      Type = 0;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v7, &cbData);
      if ( Type != 4 )
        v8 = 13;
      if ( v8 )
        *(_DWORD *)v7 = 1;
      RegCloseKey(hKey);
    }
    *v6 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedAdd(&dword_1805F19B8, 1u);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  CShellFolderViewOC::GetConnMap(&v20);
  v9 = v20;
  v21 = 0LL;
  if ( (unsigned int)v20 <= 8 * (unsigned __int64)(unsigned int)v20 )
  {
    v11 = (unsigned int)(8 * v20);
    if ( (unsigned int)v11 <= 0x400
      && ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(
           (ATL::_ATL_SAFE_ALLOCA_IMPL *)(unsigned int)v11,
           (unsigned int)v20) )
    {
      v12 = v11 + 15;
      if ( v11 + 15 <= (unsigned __int64)(unsigned int)v11 )
        v12 = 0xFFFFFFFFFFFFFF0LL;
      v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
      v14 = &v20;
    }
    else if ( v11 + 16 >= (unsigned __int64)(unsigned int)v11 && (v15 = malloc(v11 + 16)) != 0LL )
    {
      *v15 = 0LL;
      v14 = (int *)(v15 + 2);
      v21 = v15;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      v16 = (__int64 *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      v17 = *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
      if ( *(_QWORD *)ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap != -1LL )
      {
        v18 = v14;
        do
        {
          ++v16;
          *(_QWORD *)v18 = a1 + v17;
          v18 += 2;
          v17 = *v16;
        }
        while ( *v16 != -1 );
      }
      v10 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
              v6,
              v14,
              &v14[2 * v9],
              a1,
              3);
      v19 = v6;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v6)(v6, &IID_IEnumConnectionPoints, a2);
        if ( v10 >= 0 )
          goto LABEL_34;
        v19 = v6;
      }
      ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v19);
      goto LABEL_34;
    }
    ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v6);
    v10 = -2147024882;
  }
  else
  {
    ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v6);
    v10 = -2147024362;
  }
LABEL_34:
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v21);
  return (unsigned int)v10;
}
