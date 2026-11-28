/*
 * XREFs of __tailMerge_CRYPTXML_dll @ 0x18008AA50
 * Callers:
 *     __imp_load_CryptXmlOpenToDecode @ 0x18008AA30 (__imp_load_CryptXmlOpenToDecode.c)
 *     __imp_load_CryptXmlGetDocContext @ 0x18008AAD0 (__imp_load_CryptXmlGetDocContext.c)
 *     __imp_load_CryptXmlVerifySignature @ 0x18008AAF0 (__imp_load_CryptXmlVerifySignature.c)
 *     __imp_load_CryptXmlGetSignature @ 0x18008AB10 (__imp_load_CryptXmlGetSignature.c)
 *     __imp_load_CryptXmlGetReference @ 0x18008AB30 (__imp_load_CryptXmlGetReference.c)
 *     __imp_load_CryptXmlGetStatus @ 0x18008AB50 (__imp_load_CryptXmlGetStatus.c)
 *     __imp_load_CryptXmlClose @ 0x18008AB70 (__imp_load_CryptXmlClose.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800864C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_CRYPTXML_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_CRYPTXML_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
