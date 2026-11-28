/*
 * XREFs of ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x18007F470
 * Callers:
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x18007FC0C (-OpenDialog@CLicensingPage@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 *     ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x1802C9EA8 (--0-$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802CB364 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802CD6E0 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180078338 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
  *(_DWORD *)(a1 + 12) = 0;
  result = a1;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}
