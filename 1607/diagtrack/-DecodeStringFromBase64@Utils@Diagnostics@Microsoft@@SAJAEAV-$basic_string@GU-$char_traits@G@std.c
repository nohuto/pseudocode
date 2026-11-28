/*
 * XREFs of ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F18C0
 * Callers:
 *     ?IsTraceValid@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F0954 (-IsTraceValid@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NV-$basic_string@GU-$char_traits.c)
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_K_N3W4TracePriority@23@@Z @ 0x1800F152C (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_KV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?CalculateTraceHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F1818 (-CalculateTraceHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_KV-$basic_string@GU-$char_traits@G@st.c)
 *     ?Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801357B0 (-Parse@CCreateSifAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 * Callees:
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18007B75C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18007B7FC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DecodeStringFromBase64(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  const WCHAR *v6; // rax
  const char *v7; // r9
  const WCHAR *v8; // rax
  BYTE *v9; // r9
  const char *v10; // r9
  unsigned int LastError; // ebx
  const void **v12; // rax
  _QWORD *v13; // rax
  DWORD pcbBinary; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+48h] [rbp-60h]
  const void *v16[2]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-48h]
  unsigned __int64 v18; // [rsp+68h] [rbp-40h]
  _QWORD v19[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v15 = -2LL;
  try
  {
    if ( a1[2] )
    {
      pcbBinary = 0;
      v6 = (const WCHAR *)std::wstring::c_str(a1);
      if ( CryptStringToBinaryW(v6, *((_DWORD *)a1 + 4), 1u, 0LL, &pcbBinary, 0LL, 0LL) )
      {
        std::string::string(v16, pcbBinary + 1);
        v8 = (const WCHAR *)std::wstring::c_str(a1);
        if ( CryptStringToBinaryW(v8, *((_DWORD *)a1 + 4), 1u, v9, &pcbBinary, 0LL, 0LL) )
        {
          if ( pcbBinary > v17 )
          {
            std::string::append(v16, pcbBinary - v17, 0);
          }
          else
          {
            v17 = pcbBinary;
            v12 = v16;
            if ( v18 >= 0x10 )
              v12 = (const void **)v16[0];
            *((_BYTE *)v12 + pcbBinary) = 0;
          }
          v13 = (_QWORD *)Microsoft::Diagnostics::Utils::MultiByteStringToWideString(
                            (__int64)v19,
                            (__int64 *)v16,
                            0xFDE9u);
          std::wstring::operator=(a1, v13);
          std::wstring::_Tidy(v19, 1, 0LL);
          std::string::_Tidy(v16, 1, 0LL);
          result = 0LL;
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xA48,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                        v10);
          std::string::_Tidy(v16, 1, 0LL);
          result = LastError;
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0xA3D,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                   v7);
      }
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA50,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           a4);
  }
  return result;
}
