/*
 * XREFs of ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x1800E48E4
 * Callers:
 *     ?PublishPublicKey@CPrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E54AC (-PublishPublicKey@CPrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x180017F50 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x1800283B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800288F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(__int64 a1)
{
  const WCHAR *v2; // rax
  const char *v3; // r9
  __int64 result; // rax
  const char *v5; // r9
  const WCHAR *v6; // rax
  BYTE *v7; // r9
  HKEY v8; // rcx
  const char *v9; // r9
  unsigned int LastError; // ebx
  unsigned __int8 **v11; // rax
  unsigned __int8 *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // [rsp+28h] [rbp-60h]
  DWORD pcbBinary; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+48h] [rbp-40h]
  unsigned __int8 *v18[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v19[2]; // [rsp+60h] [rbp-28h]
  unsigned __int64 v20; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  try
  {
    pcbBinary = 0;
    v2 = (const WCHAR *)std::wstring::c_str((_QWORD *)a1);
    if ( CryptStringToBinaryW(v2, *(_DWORD *)(a1 + 16), 1u, 0LL, &pcbBinary, 0LL, 0LL) )
    {
      std::string::string((__int64 *)v18, pcbBinary + 1);
      v6 = (const WCHAR *)std::wstring::c_str((_QWORD *)a1);
      if ( CryptStringToBinaryW(v6, *(_DWORD *)(a1 + 16), 1u, v7, &pcbBinary, 0LL, 0LL) )
      {
        if ( (unsigned __int64)pcbBinary > *(_QWORD *)v19 )
        {
          std::string::append((__int64 *)v18, pcbBinary - *(_QWORD *)v19, 0);
        }
        else
        {
          *(_QWORD *)v19 = pcbBinary;
          v11 = v18;
          if ( v20 >= 0x10 )
            v11 = (unsigned __int8 **)v18[0];
          *((_BYTE *)v11 + pcbBinary) = 0;
        }
        v12 = (unsigned __int8 *)v18;
        if ( v20 >= 0x10 )
          v12 = v18[0];
        v13 = Microsoft::Diagnostics::Utils::Registry::SetBinary(
                v8,
                L"%DiagtrackRegistryRoot%\\ETWEncryptionKey",
                (const WCHAR *)L"ETWEncryptionCert",
                v12,
                v19[0],
                v15);
        v14 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)(unsigned int)v13);
        std::string::_Tidy_deallocate_only((__int64)v18);
        result = v14;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x4F0,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                      v9);
        std::string::_Tidy_deallocate_only((__int64)v18);
        result = LastError;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x4E5,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                 v3);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v5);
  }
  return result;
}
