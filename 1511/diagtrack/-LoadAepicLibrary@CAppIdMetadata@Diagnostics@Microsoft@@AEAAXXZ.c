/*
 * XREFs of ?LoadAepicLibrary@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180009AE0
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068B00 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??4?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x180009E28 (--4-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::LoadAepicLibrary(Microsoft::Diagnostics::CAppIdMetadata *this)
{
  char *v2; // rdi
  HMODULE v3; // rcx
  FARPROC ProcAddress; // rax
  HMODULE v5; // rcx
  FARPROC v6; // rax
  bool v7; // zf
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (char *)this + 312;
  v8[1] = LoadLibraryExW(L"aepic.dll", 0LL, 0x800u);
  v8[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::operator=(v2, v8);
  v8[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v8);
  v3 = (HMODULE)*((_QWORD *)this + 40);
  if ( v3 )
  {
    ProcAddress = GetProcAddress(v3, "PicRetrieveFileInfo");
    v5 = (HMODULE)*((_QWORD *)this + 40);
    *((_QWORD *)this + 41) = ProcAddress;
    v6 = GetProcAddress(v5, "PicFreeFileInfo");
    v7 = *((_QWORD *)this + 41) == 0LL;
    *((_QWORD *)this + 42) = v6;
    if ( v7 || !v6 )
      Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v2);
  }
}
