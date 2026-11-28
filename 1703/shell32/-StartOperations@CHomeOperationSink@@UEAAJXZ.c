/*
 * XREFs of ?StartOperations@CHomeOperationSink@@UEAAJXZ @ 0x180052EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::StartOperations(CHomeOperationSink *this)
{
  LPVOID *v1; // rdi
  __int64 v3; // rcx
  HRESULT Instance; // eax
  HRESULT v5; // ebx
  LPVOID *v6; // rdi
  LPVOID v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  LPVOID *v11; // rsi
  LPVOID v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int ppv; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (LPVOID *)((char *)this + 48);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               v1);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v14 = 446LL;
  }
  else
  {
    v6 = v1 + 1;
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
    v14 = 447LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)Instance,
    ppv);
LABEL_8:
  if ( v5 < 0 )
  {
    v15 = 79LL;
  }
  else
  {
    v8 = *((_QWORD *)this + 13);
    if ( v8 )
    {
      *((_QWORD *)this + 13) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v5 = CoCreateInstance(
           &CLSID_ShellItemArrayAsCollection,
           0LL,
           3u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           (LPVOID *)this + 13);
    if ( v5 < 0 )
    {
      v15 = 80LL;
    }
    else
    {
      v9 = *((_QWORD *)this + 12);
      if ( v9 )
      {
        *((_QWORD *)this + 12) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      v5 = CoCreateInstance(
             &CLSID_ShellItemArrayAsCollection,
             0LL,
             3u,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             (LPVOID *)this + 12);
      if ( v5 < 0 )
      {
        v15 = 81LL;
      }
      else
      {
        v10 = *((_QWORD *)this + 23);
        if ( v10 )
        {
          *((_QWORD *)this + 23) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v5 = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)this + 23);
        if ( v5 < 0 )
        {
          v15 = 82LL;
        }
        else
        {
          v11 = (LPVOID *)((char *)this + 200);
          v12 = *v11;
          if ( *v11 )
          {
            *v11 = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
          }
          v5 = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 3u,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 v11);
          if ( v5 >= 0 )
            return 0LL;
          v15 = 83LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v5,
    ppv);
  return (unsigned int)v5;
}
