/*
 * XREFs of ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z @ 0x180593440
 * Callers:
 *     ?GetEnterpriseContextByProcess@EdpHelpers@@YAJKPEAPEAUEDP_ENTERPRISE_CONTEXT_@@@Z @ 0x180593334 (-GetEnterpriseContextByProcess@EdpHelpers@@YAJKPEAPEAUEDP_ENTERPRISE_CONTEXT_@@@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18006EEE0 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resour_ea_18006EEE0.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall EdpHelpers::GetProcessImageName(DWORD dwProcessId, _QWORD *a2, unsigned __int16 **a3)
{
  unsigned int LastErrorPreRelease; // ebx
  HANDLE v5; // rax
  __int64 v6; // rdx
  const char *v7; // r9
  DWORD dwSize; // [rsp+20h] [rbp-248h] BYREF
  __int64 v10; // [rsp+28h] [rbp-240h] BYREF
  void *v11; // [rsp+30h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  LastErrorPreRelease = 0;
  *a2 = 0LL;
  v5 = OpenProcess(0x1000u, 0, dwProcessId);
  v11 = v5;
  if ( !v5 )
  {
    v6 = 80LL;
LABEL_7:
    LastErrorPreRelease = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\lib\\edphelpers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  dwSize = 260;
  if ( QueryFullProcessImageNameW(v5, 0, ExeName, &dwSize) )
  {
    wil::make_cotaskmem_string_nothrow(&v10, ExeName, dwSize);
    if ( v10 )
    {
      *a2 = v10;
      goto LABEL_9;
    }
    v6 = 87LL;
    goto LABEL_7;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0x54,
                          (__int64)"shell\\lib\\edphelpers.cpp",
                          v7);
LABEL_9:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v11);
  return LastErrorPreRelease;
}
