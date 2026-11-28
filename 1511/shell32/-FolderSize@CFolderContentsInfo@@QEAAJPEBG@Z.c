/*
 * XREFs of ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x18046BDC0
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180346C78 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderContentsInfo::FolderSize(CFolderContentsInfo *this, const unsigned __int16 *a2)
{
  HRESULT v4; // r14d
  HRESULT Instance; // ebp
  _DWORD *v6; // rax
  _DWORD *v7; // rsi
  __int64 v8; // rcx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = SHCoInitialize();
  Instance = -2147467259;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CFolderSizeTreeWalkerCB::`vftable';
    *((_QWORD *)v6 + 2) = this;
    _InterlockedAdd((volatile signed __int32 *)this + 290, 1u);
    v8 = *((_QWORD *)v6 + 2);
    v6[6] = *(_DWORD *)(v8 + 32);
    v6[7] = *(_DWORD *)(v8 + 36);
    *((_QWORD *)v6 + 5) = *(_QWORD *)(v8 + 16);
    *((_QWORD *)v6 + 6) = *(_QWORD *)(v8 + 24);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Instance = CoCreateInstance(
                 &CLSID_CShellTreeWalker,
                 0LL,
                 1u,
                 &GUID_95ce8410_7027_11d1_b879_006008059382,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 24LL))(
                   *(_QWORD *)SecuritySet,
                   8LL,
                   a2);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v4 )
    CoUninitialize();
  return (unsigned int)Instance;
}
