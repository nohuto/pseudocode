/*
 * XREFs of ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x1802CEE44
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1804D6E1C (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 * Callees:
 *     ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x1800A3EF0 (-CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
