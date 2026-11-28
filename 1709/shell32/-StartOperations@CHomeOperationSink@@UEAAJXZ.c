/*
 * XREFs of ?StartOperations@CHomeOperationSink@@UEAAJXZ @ 0x1800AA3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE134 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CHomeOperationSink::StartOperations(LPVOID *this)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // eax
  HRESULT v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ppv = this + 8;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this + 8);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v6 = 458LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(ppv + 1);
    Instance = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 3u,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 ppv + 1);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      goto LABEL_4;
    }
    v6 = 459LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)Instance);
LABEL_4:
  if ( v4 < 0 )
  {
    v7 = 80LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this + 15);
    v4 = CoCreateInstance(
           &CLSID_ShellItemArrayAsCollection,
           0LL,
           3u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           this + 15);
    if ( v4 < 0 )
    {
      v7 = 81LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this + 14);
      v4 = CoCreateInstance(
             &CLSID_ShellItemArrayAsCollection,
             0LL,
             3u,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             this + 14);
      if ( v4 < 0 )
      {
        v7 = 82LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this + 25);
        v4 = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               this + 25);
        if ( v4 < 0 )
        {
          v7 = 83LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this + 26);
          v4 = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 3u,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 this + 26);
          if ( v4 < 0 )
          {
            v7 = 84LL;
          }
          else
          {
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(this + 28);
            v4 = CoCreateInstance(
                   &CLSID_ShellItemArrayAsCollection,
                   0LL,
                   3u,
                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   this + 28);
            if ( v4 >= 0 )
              return 0LL;
            v7 = 85LL;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
