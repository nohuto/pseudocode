/*
 * XREFs of ?StartOperations@CHomeOperationSink@@UEAAJXZ @ 0x1800B0AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::StartOperations(CHomeOperationSink *this)
{
  LPVOID *ppv; // rdi
  __int64 v3; // rcx
  HRESULT Instance; // eax
  int v5; // ebx
  LPVOID *v6; // rdi
  LPVOID v7; // rcx
  __int64 v8; // rcx
  HRESULT v9; // eax
  __int64 v10; // rcx
  HRESULT v11; // eax
  __int64 v12; // rcx
  HRESULT v13; // eax
  LPVOID *v14; // rsi
  LPVOID v15; // rcx
  HRESULT v16; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 48);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v18 = 447LL;
  }
  else
  {
    v6 = ppv + 1;
    v7 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
    Instance = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 3u,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 v6);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_8;
    }
    v18 = 448LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)Instance);
LABEL_8:
  if ( v5 < 0 )
  {
    v19 = (unsigned int)v5;
    v20 = 80LL;
  }
  else
  {
    v8 = *((_QWORD *)this + 13);
    if ( v8 )
    {
      *((_QWORD *)this + 13) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = CoCreateInstance(
           &CLSID_ShellItemArrayAsCollection,
           0LL,
           3u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           (LPVOID *)this + 13);
    v5 = v9;
    if ( v9 < 0 )
    {
      v19 = (unsigned int)v9;
      v20 = 81LL;
    }
    else
    {
      v10 = *((_QWORD *)this + 12);
      if ( v10 )
      {
        *((_QWORD *)this + 12) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = CoCreateInstance(
              &CLSID_ShellItemArrayAsCollection,
              0LL,
              3u,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              (LPVOID *)this + 12);
      v5 = v11;
      if ( v11 < 0 )
      {
        v19 = (unsigned int)v11;
        v20 = 82LL;
      }
      else
      {
        v12 = *((_QWORD *)this + 23);
        if ( v12 )
        {
          *((_QWORD *)this + 23) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v13 = CoCreateInstance(
                &CLSID_ShellItemArrayAsCollection,
                0LL,
                3u,
                &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                (LPVOID *)this + 23);
        v5 = v13;
        if ( v13 < 0 )
        {
          v19 = (unsigned int)v13;
          v20 = 83LL;
        }
        else
        {
          v14 = (LPVOID *)((char *)this + 200);
          v15 = *v14;
          if ( *v14 )
          {
            *v14 = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
          }
          v16 = CoCreateInstance(
                  &CLSID_ShellItemArrayAsCollection,
                  0LL,
                  3u,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  v14);
          v5 = v16;
          if ( v16 >= 0 )
            return 0LL;
          v19 = (unsigned int)v16;
          v20 = 84LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)v19);
  return (unsigned int)v5;
}
