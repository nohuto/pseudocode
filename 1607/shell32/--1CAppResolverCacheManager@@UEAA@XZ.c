/*
 * XREFs of ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800F99B8
 * Callers:
 *     ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800F9970 (--_GCAppResolverCacheManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_56959d091a6fb829d69648cbd55b550b_@@AEBQEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x18003A96C (--$s_EnumAdaptor@V_lambda_56959d091a6fb829d69648cbd55b550b_@@@-$CSimpleHashTable@PEBGV-$ComPtr@U.c)
 *     ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x1800586CC (-Destroy@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800719A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsof.c)
 *     ?UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801250CC (-UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180125D40 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@D.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppResolverCacheManager::~CAppResolverCacheManager(CAppResolverCacheManager *this)
{
  int (__high *v2)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT); // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  HANDLE ProcessHeap; // rax
  int v6; // eax
  LPVOID *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  HWND v13; // rcx
  __int64 v14; // rcx
  void (*v15)(void); // rax
  __int64 v16; // rcx
  void (*v17)(void); // rax
  __int64 v18; // rcx
  const WCHAR *FileNameW; // rdi
  unsigned int v20; // edi
  __int64 v21; // rax
  unsigned int i; // ecx
  __int64 v23; // rax
  unsigned int j; // ecx
  __int64 v25; // rax
  unsigned int v26; // edi
  __int64 v27; // rax
  unsigned int k; // ecx
  __int64 v29; // rax
  unsigned int m; // ecx
  __int64 v31; // rax
  char v32; // [rsp+30h] [rbp-258h] BYREF
  char v33; // [rsp+31h] [rbp-257h] BYREF
  char *v34; // [rsp+38h] [rbp-250h] BYREF
  char *v35; // [rsp+40h] [rbp-248h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-238h] BYREF

  *(_QWORD *)this = &CAppResolverCacheManager::`vftable';
  v2 = (int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT))*((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(int (__high *)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT)))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (_QWORD *)*((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = 0LL;
  if ( v3 && _InterlockedExchangeAdd((volatile signed __int32 *)v3, 0xFFFFFFFF) == 1 )
  {
    v4 = v3[1];
    v3[1] = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  v6 = dword_1806BBE64;
  if ( dword_1806BBE64 )
  {
LABEL_9:
    if ( v6 != 1 )
      goto LABEL_10;
    goto LABEL_32;
  }
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u)
    || (FileNameW = PathFindFileNameW(Filename), CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) != 2)
    && CompareStringOrdinal(FileNameW, -1, L"PPISHELL.EXE", -1, 1) != 2 )
  {
    v6 = 2;
    dword_1806BBE64 = 2;
    goto LABEL_9;
  }
  dword_1806BBE64 = 1;
LABEL_32:
  UARegisterNotify(v2, this, 0);
  CAppResolverNotifyWnd::Destroy((HWND *)this + 69);
  v18 = *((_QWORD *)this + 84);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18);
LABEL_10:
  v7 = (LPVOID *)((char *)this + 336);
  v8 = 9LL;
  do
  {
    if ( *v7 )
      CoTaskMemFree(*v7);
    v7 += 3;
    --v8;
  }
  while ( v8 );
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v9 = *((_QWORD *)this + 85);
  if ( v9 )
  {
    *((_QWORD *)this + 85) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *((_QWORD *)this + 84);
  if ( v10 )
  {
    *((_QWORD *)this + 84) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = 1;
  v34 = &v32;
  if ( *((_QWORD *)this + 83) )
  {
    v20 = 0;
    do
    {
      if ( v20 >= *((_DWORD *)this + 163) )
        break;
      v21 = *((_QWORD *)this + 83);
      if ( *(_DWORD *)(v21 + 24LL * v20) == 1 )
        v11 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v34,
                (LPVOID *)(v21 + 8 + 24LL * v20));
      ++v20;
    }
    while ( v11 );
  }
  if ( *((_QWORD *)this + 83) )
  {
    for ( i = 0; i < *((_DWORD *)this + 163); ++i )
    {
      v23 = *((_QWORD *)this + 83);
      if ( *(_DWORD *)(v23 + 24LL * i) == 1 )
      {
        *(_DWORD *)(v23 + 24LL * i) = 2;
        ++*((_DWORD *)this + 164);
        --*((_DWORD *)this + 162);
      }
    }
    LocalFree(*((HLOCAL *)this + 83));
    *((_QWORD *)this + 83) = 0LL;
  }
  *((_DWORD *)this + 162) = 0;
  if ( *((_QWORD *)this + 83) )
  {
    for ( j = 0; j < *((_DWORD *)this + 163); ++j )
    {
      v25 = *((_QWORD *)this + 83);
      if ( *(_DWORD *)(v25 + 24LL * j) == 1 )
      {
        *(_DWORD *)(v25 + 24LL * j) = 2;
        ++*((_DWORD *)this + 164);
        --*((_DWORD *)this + 162);
      }
    }
    LocalFree(*((HLOCAL *)this + 83));
    *((_QWORD *)this + 83) = 0LL;
  }
  *((_DWORD *)this + 162) = 0;
  v12 = 1;
  v35 = &v33;
  if ( *((_QWORD *)this + 80) )
  {
    v26 = 0;
    do
    {
      if ( v26 >= *((_DWORD *)this + 157) )
        break;
      v27 = *((_QWORD *)this + 80);
      if ( *(_DWORD *)(v27 + 24LL * v26) == 1 )
        v12 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_56959d091a6fb829d69648cbd55b550b_>(
                (__int64)&v35,
                (LPVOID *)(v27 + 8 + 24LL * v26));
      ++v26;
    }
    while ( v12 );
    if ( *((_QWORD *)this + 80) )
    {
      for ( k = 0; k < *((_DWORD *)this + 157); ++k )
      {
        v29 = *((_QWORD *)this + 80);
        if ( *(_DWORD *)(v29 + 24LL * k) == 1 )
        {
          *(_DWORD *)(v29 + 24LL * k) = 2;
          ++*((_DWORD *)this + 158);
          --*((_DWORD *)this + 156);
        }
      }
      LocalFree(*((HLOCAL *)this + 80));
      *((_QWORD *)this + 80) = 0LL;
    }
  }
  *((_DWORD *)this + 156) = 0;
  if ( *((_QWORD *)this + 80) )
  {
    for ( m = 0; m < *((_DWORD *)this + 157); ++m )
    {
      v31 = *((_QWORD *)this + 80);
      if ( *(_DWORD *)(v31 + 24LL * m) == 1 )
      {
        *(_DWORD *)(v31 + 24LL * m) = 2;
        ++*((_DWORD *)this + 158);
        --*((_DWORD *)this + 156);
      }
    }
    LocalFree(*((HLOCAL *)this + 80));
    *((_QWORD *)this + 80) = 0LL;
  }
  *((_DWORD *)this + 156) = 0;
  v13 = (HWND)*((_QWORD *)this + 69);
  if ( v13 )
  {
    KillTimer(v13, 2uLL);
    KillTimer(*((HWND *)this + 69), 1uLL);
    DestroyWindow(*((HWND *)this + 69));
    *((_QWORD *)this + 69) = 0LL;
  }
  v14 = *((_QWORD *)this + 3);
  if ( v14 )
  {
    *((_QWORD *)this + 3) = 0LL;
    v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v14,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v15();
  }
  v16 = *((_QWORD *)this + 2);
  if ( v16 )
  {
    *((_QWORD *)this + 2) = 0LL;
    v17 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      v17();
  }
  *((_DWORD *)this + 3) = -1073741823;
}
