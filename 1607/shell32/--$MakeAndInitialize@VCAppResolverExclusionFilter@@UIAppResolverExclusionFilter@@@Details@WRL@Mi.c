/*
 * XREFs of ??$MakeAndInitialize@VCAppResolverExclusionFilter@@UIAppResolverExclusionFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverExclusionFilter@@@Z @ 0x180071730
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180071940 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@M.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800719A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverExclusionFilter@@VNil@Details@WRL@Microsof.c)
 *     ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800D96E8 (-_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     ?_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800D983C (-_InitExcludeAppIDList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppResolverExclusionFilter,IAppResolverExclusionFilter>(
        _QWORD *a1)
{
  HDPA *v1; // rbx
  HDPA *v3; // rax
  HDPA *v4; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  void (__fastcall *v6)(struct Microsoft::WRL::Details::ModuleBase *); // rax
  int inited; // edi
  HDPA v8; // rax
  int v9; // esi
  const KNOWNFOLDERID *const *v10; // r15
  int v11; // r14d
  PWSTR v12; // rax
  PWSTR v13; // rbp
  __int64 (__fastcall *v14)(HDPA *, GUID *, _QWORD *); // rax
  int Interface; // eax
  void (__fastcall *v16)(HDPA *); // rax
  PWSTR ppszPath; // [rsp+28h] [rbp-40h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v3 = (HDPA *)operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v3 + 3) = 1;
    *v3 = (HDPA)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v5 )
    {
      v6 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL);
      if ( (char *)v6 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v5);
      else
        v6(v5);
    }
    *v4 = (HDPA)&CAppResolverExclusionFilter::`vftable';
    v4[2] = 0LL;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v1 = v4;
    inited = CAppResolverExclusionFilter::_InitExcludeExeList((CAppResolverExclusionFilter *)v4);
    if ( inited >= 0 )
    {
      inited = CAppResolverExclusionFilter::_InitExcludeAppIDList((CAppResolverExclusionFilter *)v1);
      if ( inited >= 0 )
      {
        v8 = g_pfn_DPA_Create(4);
        v1[2] = v8;
        if ( v8 )
        {
          v9 = 0;
          v10 = (const KNOWNFOLDERID *const *)&off_1806BA2C8;
          v11 = 0;
          do
          {
            if ( (unsigned __int64)v11 >= 2 )
              break;
            ppszPath = 0LL;
            CoTaskMemFree(0LL);
            if ( SHGetKnownFolderPath(*v10, 0, 0LL, &ppszPath) >= 0 )
            {
              v12 = StrDupW(ppszPath);
              v13 = v12;
              if ( v12 )
              {
                if ( DPA_InsertPtr(v1[2], 0x7FFFFFFF, v12) == -1 )
                {
                  v9 = -2147024882;
                }
                else
                {
                  v9 = 0;
                  v13 = 0LL;
                }
                LocalFree(v13);
              }
              else
              {
                v9 = -2147024882;
              }
            }
            CoTaskMemFree(ppszPath);
            ++v11;
            ++v10;
          }
          while ( v9 >= 0 );
        }
        else
        {
          v9 = -2147024882;
        }
        inited = v9;
        if ( v9 >= 0 )
        {
          v14 = *(__int64 (__fastcall **)(HDPA *, GUID *, _QWORD *))*v1;
          if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
            Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                          v1,
                          &GUID_ed6cc540_45a0_48e8_aa2c_36b093a1f734,
                          a1);
          else
            Interface = v14(v1, &GUID_ed6cc540_45a0_48e8_aa2c_36b093a1f734, a1);
          inited = Interface;
        }
      }
    }
  }
  else
  {
    inited = -2147024882;
  }
  if ( v1 )
  {
    v16 = (void (__fastcall *)(HDPA *))*((_QWORD *)*v1 + 2);
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverExclusionFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      v16(v1);
  }
  return (unsigned int)inited;
}
