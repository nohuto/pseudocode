/*
 * XREFs of ?DecodeStringFromBase64AndWriteBytesToRegistry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x18009584C
 * Callers:
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEK@Z @ 0x180015B9C (-SetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEK@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18007B75C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18007B7FC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DecodeStringFromBase64AndWriteBytesToRegistry(__int64 a1)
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
  DWORD pcbBinary; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  unsigned __int8 *v17[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v18[2]; // [rsp+60h] [rbp-28h]
  unsigned __int64 v19; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = -2LL;
  try
  {
    pcbBinary = 0;
    v2 = (const WCHAR *)std::wstring::c_str((_QWORD *)a1);
    if ( CryptStringToBinaryW(v2, *(_DWORD *)(a1 + 16), 1u, 0LL, &pcbBinary, 0LL, 0LL) )
    {
      std::string::string((const void **)v17, pcbBinary + 1);
      v6 = (const WCHAR *)std::wstring::c_str((_QWORD *)a1);
      if ( CryptStringToBinaryW(v6, *(_DWORD *)(a1 + 16), 1u, v7, &pcbBinary, 0LL, 0LL) )
      {
        if ( (unsigned __int64)pcbBinary > *(_QWORD *)v18 )
        {
          std::string::append((const void **)v17, pcbBinary - *(_QWORD *)v18, 0);
        }
        else
        {
          *(_QWORD *)v18 = pcbBinary;
          v11 = v17;
          if ( v19 >= 0x10 )
            v11 = (unsigned __int8 **)v17[0];
          *((_BYTE *)v11 + pcbBinary) = 0;
        }
        v12 = (unsigned __int8 *)v17;
        if ( v19 >= 0x10 )
          v12 = v17[0];
        v13 = Microsoft::Diagnostics::Utils::SetRegistryKeyBinary(
                v8,
                (const WCHAR *)L"%DiagtrackRegistryRoot%\\ETWEncryptionKey",
                (const WCHAR *)L"ETWEncryptionCert",
                v12,
                v18[0]);
        v14 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA7A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)(unsigned int)v13);
        std::string::_Tidy(v17, 1, 0LL);
        result = v14;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xA76,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                      v9);
        std::string::_Tidy(v17, 1, 0LL);
        result = LastError;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0xA6B,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                 v3);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA7C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v5);
  }
  return result;
}
