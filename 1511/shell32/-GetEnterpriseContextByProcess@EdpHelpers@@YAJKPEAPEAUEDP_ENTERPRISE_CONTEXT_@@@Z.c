/*
 * XREFs of ?GetEnterpriseContextByProcess@EdpHelpers@@YAJKPEAPEAUEDP_ENTERPRISE_CONTEXT_@@@Z @ 0x180593334
 * Callers:
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x180592D40 (-CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z @ 0x180593440 (-GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall EdpHelpers::GetEnterpriseContextByProcess(
        EdpHelpers *this,
        __int64 a2,
        struct EDP_ENTERPRISE_CONTEXT_ **a3)
{
  DWORD v4; // esi
  int EnterpriseContextByProcess; // eax
  unsigned int v6; // ebx
  signed int LastError; // eax
  unsigned __int16 **v8; // r8
  int ProcessImageName; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int EnterpriseContextByName; // eax
  unsigned int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)this;
  EnterpriseContextByProcess = EdpUtilGetEnterpriseContextByProcess(this, a2, a3);
  v6 = EnterpriseContextByProcess | 0x10000000;
  if ( EnterpriseContextByProcess < 0 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( LastError != -2147024891 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\lib\\edphelpers.cpp",
        (const char *)v6);
      return v6;
    }
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v15 = -1LL;
    v16 = -1LL;
    ProcessImageName = EdpHelpers::GetProcessImageName(v4, (unsigned int)v14, v8);
    v6 = ProcessImageName;
    if ( ProcessImageName < 0 )
    {
      v10 = (unsigned int)ProcessImageName;
      v11 = 120LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\lib\\edphelpers.cpp",
        (const char *)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      return v6;
    }
    EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(*(_QWORD *)v14, 0LL, a2);
    v6 = EnterpriseContextByName | 0x10000000;
    if ( EnterpriseContextByName < 0 )
    {
      v10 = v6;
      v11 = 121LL;
      goto LABEL_9;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  return 0LL;
}
