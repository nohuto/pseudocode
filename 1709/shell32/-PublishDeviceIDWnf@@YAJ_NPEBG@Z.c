/*
 * XREFs of ?PublishDeviceIDWnf@@YAJ_NPEBG@Z @ 0x18010E2C4
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180259310 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C9540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?IsDifferentDevice@@YA_NPEBG00@Z @ 0x18010E208 (-IsDifferentDevice@@YA_NPEBG00@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x18010E594 (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x18010E610 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180196090 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1801A2D5C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall PublishDeviceIDWnf(char a1, const unsigned __int16 *a2)
{
  wil *v4; // rcx
  void *v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  char v8; // si
  char v9; // di
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  wchar_t *v16; // rax
  wchar_t *v17; // r14
  wchar_t *v18; // rbx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  unsigned __int64 *v25; // [rsp+28h] [rbp-D8h]
  struct _WNF_STATE_NAME v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *Context; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *String; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String1[520]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Buffer[512]; // [rsp+460h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  LOBYTE(v26.Data[0]) = 0;
  memset_0(String1, 0, 0x402uLL);
  v27 = 0LL;
  v6 = wil::wnf_query_nothrow(
         v4,
         &v26,
         (bool *)String1,
         v5,
         (unsigned __int64)&v27,
         v25,
         *(struct wil::WNF_CHANGE_STAMP_STRUCT **)&v26);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 1;
    if ( !LOBYTE(v26.Data[0]) || (v9 = 1, v27 <= 2) )
      v9 = 0;
    Context = 0LL;
    String = 0LL;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&String);
    v13 = _AllocString<CTCoAllocPolicy>(v12, v11, a2, v10);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 3313LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\autoplay.cpp",
        (const char *)v14);
      goto LABEL_30;
    }
    wcstok_s(String, L"#", &Context);
    v16 = wcstok_s(0LL, L"#", &Context);
    v17 = wcstok_s(v16, L"&", &Context);
    v18 = wcstok_s(0LL, L"&", &Context);
    if ( !wcsstr(v17, L"VID") )
    {
      v19 = 3322LL;
LABEL_12:
      v7 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\shell32\\autoplay.cpp",
        (const char *)0x80070057LL);
LABEL_30:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&String);
      return v7;
    }
    if ( !wcsstr(v18, L"PID") )
    {
      v19 = 3323LL;
      goto LABEL_12;
    }
    if ( a1 )
    {
      if ( v9 )
        v8 = IsDifferentDevice(String1, v17, v18);
      if ( v8 )
      {
        v20 = StringCbPrintfW(Buffer, 0x400uLL, L"%s&%s", v17, v18);
        v7 = v20;
        if ( v20 < 0 )
        {
          v14 = (unsigned int)v20;
          v15 = 3331LL;
          goto LABEL_28;
        }
        v21 = -1LL;
        do
          ++v21;
        while ( Buffer[v21] );
        v22 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, Buffer, 2 * v21, 0LL);
        v7 = v22 | 0x10000000;
        if ( v22 < 0 )
        {
          v15 = 3332LL;
LABEL_27:
          v14 = v7;
          goto LABEL_28;
        }
      }
    }
    else if ( v9 )
    {
      if ( !IsDifferentDevice(String1, v17, v18) )
      {
        v23 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, &pszStart, 2u, 0LL);
        v7 = v23 | 0x10000000;
        if ( v23 < 0 )
        {
          v15 = 3337LL;
          goto LABEL_27;
        }
      }
    }
    v7 = 0;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xCE9,
    (__int64)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
