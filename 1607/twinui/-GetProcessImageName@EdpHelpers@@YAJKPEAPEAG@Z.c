/*
 * XREFs of ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z @ 0x1802BEBA0
 * Callers:
 *     ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802BE774 (-GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1801A1EEC (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resour_ea_1801A1EEC.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall EdpHelpers::GetProcessImageName(DWORD dwProcessId, _QWORD *a2, unsigned __int16 **a3)
{
  unsigned int LastError; // ebx
  HANDLE v5; // rax
  __int64 v6; // rdx
  const char *v7; // r9
  DWORD dwSize; // [rsp+20h] [rbp-248h] BYREF
  __int64 v10; // [rsp+28h] [rbp-240h] BYREF
  void *v11; // [rsp+30h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  LastError = 0;
  *a2 = 0LL;
  v5 = OpenProcess(0x1000u, 0, dwProcessId);
  v11 = v5;
  if ( !v5 )
  {
    v6 = 132LL;
LABEL_7:
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\EdpHelpers.h",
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
    v6 = 139LL;
    goto LABEL_7;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x88,
                (__int64)"internal\\shell\\private\\inc\\EdpHelpers.h",
                v7);
LABEL_9:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v11);
  return LastError;
}
