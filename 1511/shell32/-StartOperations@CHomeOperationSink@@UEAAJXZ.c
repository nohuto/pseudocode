/*
 * XREFs of ?StartOperations@CHomeOperationSink@@UEAAJXZ @ 0x180022EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@RenameData@CHomeOperationSink@@QEAAJXZ @ 0x18002230C (-Initialize@RenameData@CHomeOperationSink@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CHomeOperationSink::StartOperations(LPVOID *this)
{
  int Instance; // eax
  unsigned int v3; // ebx
  LPVOID v4; // rsi
  LPVOID v5; // r14
  LPVOID v6; // r14
  LPVOID *v7; // rdi
  LPVOID v8; // rsi
  __int64 v10; // rdx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Instance = CHomeOperationSink::RenameData::Initialize(this + 6);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v10 = 84LL;
  }
  else
  {
    v4 = this[13];
    if ( v4 )
    {
      this[13] = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
    Instance = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 3u,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 this + 13);
    v3 = Instance;
    if ( Instance < 0 )
    {
      v10 = 85LL;
    }
    else
    {
      v5 = this[12];
      if ( v5 )
      {
        this[12] = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
      }
      Instance = CoCreateInstance(
                   &CLSID_ShellItemArrayAsCollection,
                   0LL,
                   3u,
                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   this + 12);
      v3 = Instance;
      if ( Instance < 0 )
      {
        v10 = 86LL;
      }
      else
      {
        v6 = this[20];
        if ( v6 )
        {
          this[20] = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
        }
        Instance = CoCreateInstance(
                     &CLSID_ShellItemArrayAsCollection,
                     0LL,
                     3u,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     this + 20);
        v3 = Instance;
        if ( Instance < 0 )
        {
          v10 = 87LL;
        }
        else
        {
          v7 = this + 22;
          v8 = *v7;
          if ( *v7 )
          {
            *v7 = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
          }
          Instance = CoCreateInstance(
                       &CLSID_ShellItemArrayAsCollection,
                       0LL,
                       3u,
                       &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                       v7);
          v3 = Instance;
          if ( Instance >= 0 )
            return 0LL;
          v10 = 88LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)Instance,
    ppv);
  return v3;
}
