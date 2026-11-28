/*
 * XREFs of ?_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z @ 0x1800E06E4
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18008713C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ @ 0x1800E0C5C (-_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_Initialize(
        CAppResolverCacheBuilder *this,
        struct CAppResolverCacheManager *a2)
{
  HDSA v4; // rax
  HDSA v5; // rax
  HDSA v6; // rax
  int v7; // ebx
  __int64 v9; // rdx
  HRESULT Instance; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CAppResolverCacheBuilder::_Cleanup(this);
  *(_QWORD *)this = a2;
  (*(void (__fastcall **)(struct CAppResolverCacheManager *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = DSA_Create(4, 50);
  *((_QWORD *)this + 4) = v4;
  if ( !v4 )
  {
    v9 = 199LL;
LABEL_19:
    v7 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_20;
  }
  v5 = DSA_Create(4, 300);
  *((_QWORD *)this + 2) = v5;
  if ( !v5 )
  {
    v9 = 202LL;
    goto LABEL_19;
  }
  v6 = DSA_Create(4, 9);
  *((_QWORD *)this + 1) = v6;
  if ( !v6 )
  {
    v9 = 206LL;
    goto LABEL_19;
  }
  if ( !CDSA_Base<unsigned long>::Create((HDSA *)this + 3, 9) )
  {
    v9 = 210LL;
    goto LABEL_19;
  }
  v7 = 0;
  if ( !*((_QWORD *)this + 8) && (GetUserDefaultUILanguage() == 1041 || (unsigned __int16)GetUserDefaultLCID() == 1041) )
  {
    Instance = CoCreateInstance(
                 &CLSID_ImePhoneticConversionJpn,
                 0LL,
                 1u,
                 &GUID_6f2cf580_fe12_4c55_9c7f_87024ebfd5f7,
                 (LPVOID *)this + 8);
    v7 = Instance;
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)Instance);
    if ( v7 < 0 )
      goto LABEL_20;
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8));
    v7 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDE,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v11);
  }
  if ( v7 < 0 )
LABEL_20:
    CAppResolverCacheBuilder::_Cleanup(this);
  return (unsigned int)v7;
}
