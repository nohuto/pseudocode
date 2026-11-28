/*
 * XREFs of ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18025E948
 * Callers:
 *     ?Check2Grow@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18025D224 (-Check2Grow@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18025E398 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18003FA30 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18004435C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x18025D1FC (--1CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 */

__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  void *v2; // rbp
  int v5; // r14d
  int v6; // ebx
  __int64 v7; // rbp
  int v8; // ebx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v11 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
  {
LABEL_20:
    v6 = 0;
    goto LABEL_21;
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( a2 < v5 )
    v5 = a2;
  if ( a2 <= 0 )
  {
LABEL_14:
    if ( a2 < *(_DWORD *)(a1 + 4) )
    {
      v8 = a2;
      do
      {
        v9 = (__int64 *)(16LL * v8 + *(_QWORD *)(a1 + 8));
        if ( v9 )
          CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue(v9);
        ++v8;
      }
      while ( v8 < *(_DWORD *)(a1 + 4) );
    }
    v11 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v2;
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)a1 = a2;
    goto LABEL_20;
  }
  v6 = 0;
  v7 = 16LL * a2;
  if ( (a2 & 0xFFFFFFFFFFFFFFFLL) != a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v7 = v11;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_9;
  v2 = MemoryAlloc(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v11);
  if ( v2 )
  {
    if ( v5 )
      memcpy_0(v2, *(const void **)(a1 + 8), 16LL * v5);
    goto LABEL_14;
  }
  v11 = 0LL;
  v6 = -2147024882;
LABEL_9:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v11);
  return (unsigned int)v6;
}
