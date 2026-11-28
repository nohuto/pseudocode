/*
 * XREFs of ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800099A0
 * Callers:
 *     ??0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180015AB8 (--0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@@Z @ 0x1800086B8 (-VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV-$HandleT@UModuleHandl.c)
 *     ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180008824 (-_Reserve@-$vector@PEAVIExtension@Diagnostics@Microsoft@@V-$allocator@PEAVIExtension@Diagnostics.c)
 *     ?_Reserve@?$vector@PEAUHINSTANCE__@@V?$allocator@PEAUHINSTANCE__@@@std@@@std@@IEAAX_K@Z @ 0x180008958 (-_Reserve@-$vector@PEAUHINSTANCE__@@V-$allocator@PEAUHINSTANCE__@@@std@@@std@@IEAAX_K@Z.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CExtensionManager::TryLoadModule(_QWORD *a1, __int64 a2)
{
  const WCHAR *v2; // rax
  HMODULE Library; // rax
  char v5; // di
  __int64 v6; // rcx
  FARPROC ProcAddress; // rbx
  const char *v8; // r9
  __int64 *v9; // rsi
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  HMODULE v14; // rsi
  HMODULE *v15; // rax
  __int64 v17; // rbp
  const char *v18; // r9
  void **v19; // [rsp+28h] [rbp-30h] BYREF
  HMODULE v20; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (const WCHAR *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v2 = *(const WCHAR **)a2;
  Library = LoadLibraryExW(v2, 0LL, 0);
  v19 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  v20 = Library;
  v5 = 0;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "GetExtensionList");
    if ( !ProcAddress )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x75,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
        v8);
      __debugbreak();
    }
    if ( Microsoft::Diagnostics::CExtensionManager::VerifyModuleSignature(v6, (__int64)&v19) )
    {
      v9 = (__int64 *)((__int64 (__fastcall *)(FARPROC))ProcAddress)(ProcAddress);
      if ( *v9 )
      {
        v10 = a1 + 1;
        do
        {
          v11 = a1[2];
          if ( (unsigned __int64)v9 < v11 && *v10 <= (unsigned __int64)v9 )
          {
            v17 = ((__int64)v9 - *v10) >> 3;
            if ( v11 == a1[3] )
              std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(a1 + 1);
            v12 = (_QWORD *)a1[2];
            if ( !v12 )
              goto LABEL_15;
            v13 = *(_QWORD *)(*v10 + 8 * v17);
          }
          else
          {
            if ( v11 == a1[3] )
              std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(a1 + 1);
            v12 = (_QWORD *)a1[2];
            if ( !v12 )
              goto LABEL_15;
            v13 = *v9;
          }
          *v12 = v13;
LABEL_15:
          a1[2] += 8LL;
          ++v9;
        }
        while ( *v9 );
      }
      v14 = v20;
      v20 = 0LL;
      if ( a1[5] == a1[6] )
        std::vector<HINSTANCE__ *>::_Reserve(a1 + 4);
      v15 = (HMODULE *)a1[5];
      if ( v15 )
        *v15 = v14;
      a1[5] += 8LL;
      v5 = 1;
    }
    v19 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(&v19);
    return v5;
  }
  else
  {
    if ( GetLastError() != 126 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x8A,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\extensionmanager.cpp",
        v18);
    v19 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(&v19);
    return 0;
  }
}
