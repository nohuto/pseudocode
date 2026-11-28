/*
 * XREFs of ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804BF6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QEAA@PEAX@Z @ 0x1804BD40C (--0-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAU.c)
 *     ??1?$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x1804BD7D8 (--1-$CAtlSafeAllocBufferManager@V_CCRTAllocator@_ATL_SAFE_ALLOCA_IMPL@ATL@@@_ATL_SAFE_ALLOCA_IMP.c)
 *     ??_G?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@QEAAPEAXI@Z @ 0x1804BDA64 (--_G-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPo.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804C0EA4 (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnec.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x1804C2CE8 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 */

__int64 __fastcall ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::EnumConnectionPoints(__int64 a1, _QWORD *a2)
{
  LPVOID v5; // rax
  unsigned __int64 v6; // rdx
  __int64 (__fastcall ***v7)(void *, GUID *, _QWORD *); // rdi
  int *v8; // rdx
  _QWORD *v9; // rax
  int v10; // ebx
  __int64 *v11; // rcx
  __int64 v12; // rax
  int *v13; // r8
  void *v14; // rcx
  int v15; // [rsp+20h] [rbp-10h] BYREF
  _QWORD *v16; // [rsp+30h] [rbp+0h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v5 )
    v7 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>((__int64)v5);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  if ( (`CShellFolderViewOC::GetConnMap'::`2'::`local static guard' & 1) == 0 )
  {
    `CShellFolderViewOC::GetConnMap'::`2'::_entries = 8LL;
    qword_1806BBD18 = -1LL;
    `CShellFolderViewOC::GetConnMap'::`2'::`local static guard' |= 1u;
  }
  v16 = 0LL;
  if ( ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable((ATL::_ATL_SAFE_ALLOCA_IMPL *)8, v6) )
  {
    v8 = &v15;
  }
  else
  {
    v9 = malloc(0x18uLL);
    if ( v9 )
    {
      *v9 = 0LL;
      v8 = (int *)(v9 + 2);
      v16 = v9;
    }
    else
    {
      v8 = 0LL;
    }
  }
  if ( v8 )
  {
    v11 = ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
    v12 = *ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap;
    if ( *ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap != -1 )
    {
      v13 = v8;
      do
      {
        ++v11;
        *(_QWORD *)v13 = a1 + v12;
        v13 += 2;
        v12 = *v11;
      }
      while ( *v11 != -1 );
    }
    v10 = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
            v7,
            v8,
            v8 + 2,
            a1,
            3);
    v14 = v7;
    if ( v10 >= 0 )
    {
      v10 = (**v7)(v7, &IID_IEnumConnectionPoints, a2);
      if ( v10 >= 0 )
        goto LABEL_24;
      v14 = v7;
    }
    ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v14);
    goto LABEL_24;
  }
  ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>::`scalar deleting destructor'(v7);
  v10 = -2147024882;
LABEL_24:
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(&v16);
  return (unsigned int)v10;
}
