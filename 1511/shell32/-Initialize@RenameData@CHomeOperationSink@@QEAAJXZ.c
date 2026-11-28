/*
 * XREFs of ?Initialize@RenameData@CHomeOperationSink@@QEAAJXZ @ 0x18002230C
 * Callers:
 *     ?StartOperations@CHomeOperationSink@@UEAAJXZ @ 0x180022EE0 (-StartOperations@CHomeOperationSink@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CHomeOperationSink::RenameData::Initialize(LPVOID *SecuritySet)
{
  LPVOID v1; // rsi
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  LPVOID *v5; // rdi
  LPVOID v6; // rsi
  __int64 v8; // rdx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *SecuritySet;
  if ( *SecuritySet )
  {
    *SecuritySet = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  }
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               SecuritySet);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v8 = 371LL;
  }
  else
  {
    v5 = SecuritySet + 1;
    v6 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Instance = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 3u,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 v5);
    v4 = Instance;
    if ( Instance >= 0 )
      return 0LL;
    v8 = 372LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)Instance,
    ppv);
  return v4;
}
