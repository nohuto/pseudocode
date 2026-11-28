/*
 * XREFs of ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x180193214
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180181B48 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18057EA54 (-s_LookupEntry@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 * Callees:
 *     ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x18003A6A0 (-CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CCaseInsensitiveStringHashPolicy::CalculateHashKey(wchar_t *Source, unsigned int a2)
{
  __int64 v2; // rbx
  wchar_t Destination[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = -1LL;
  wcsncpy_s(Destination, 0x104uLL, Source, 0xFFFFFFFFFFFFFFFFuLL);
  do
    ++v2;
  while ( Destination[v2] );
  CharLowerBuffW(Destination, v2);
  return CStringHashPolicy::CalculateHashKey(Destination, a2);
}
