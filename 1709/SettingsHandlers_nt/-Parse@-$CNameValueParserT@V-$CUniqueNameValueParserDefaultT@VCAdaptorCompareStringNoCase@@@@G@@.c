/*
 * XREFs of ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18022A0BC
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18022A630 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x180084408 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18008A1C8 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x18008DCEC (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x180226CA4 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_180226CA4.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180229FF8 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 */

__int64 __fastcall CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
        _WORD *a1,
        __int64 a2)
{
  void **v4; // rsi
  unsigned int v5; // ebx
  const WCHAR *v6; // r14
  unsigned __int16 *v7; // r8
  const WCHAR *v8; // rdx
  int v9; // eax
  unsigned __int16 *v10; // r8
  int v11; // eax
  int v12; // ecx
  const WCHAR *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  void *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+70h] [rbp+30h] BYREF

  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)&v14);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v16);
  v4 = (void **)&v14;
  v5 = 0;
  v17 = 1;
  if ( !a1 )
    goto LABEL_36;
  if ( *a1 )
  {
    v6 = &PreviousValue;
    while ( 1 )
    {
      if ( *a1 == 59 )
      {
        if ( (_DWORD)v15 )
        {
          if ( v4 != v16 )
            goto LABEL_34;
          if ( a1[1] != 59 )
          {
            v7 = (unsigned __int16 *)&PreviousValue;
            v8 = &PreviousValue;
            if ( v16[0] )
              v7 = (unsigned __int16 *)v16[0];
            if ( v14 )
              v8 = v14;
            v9 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(
                   a2,
                   (__int64)v8,
                   v7,
                   &v17);
            v5 = v9;
            if ( v9 < 0 )
            {
LABEL_29:
              v12 = v9;
              goto LABEL_35;
            }
            if ( !v17 )
            {
              v5 = 1;
              goto LABEL_36;
            }
            SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v14);
            v15 = 0LL;
            SP<unsigned short,SP_MEM<unsigned short>>::Reset(v16);
            v16[1] = 0LL;
            v4 = (void **)&v14;
            goto LABEL_17;
          }
          ++a1;
LABEL_16:
          v9 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                 (__int64)v4,
                 a1,
                 1u);
          v5 = v9;
          if ( v9 < 0 )
            goto LABEL_29;
        }
      }
      else
      {
        if ( *a1 != 61 || v4 != (void **)&v14 )
          goto LABEL_16;
        v4 = v16;
      }
LABEL_17:
      if ( !*++a1 )
      {
        if ( v4 == (void **)&v14 )
          break;
        v10 = (unsigned __int16 *)&PreviousValue;
        if ( v16[0] )
          v10 = (unsigned __int16 *)v16[0];
        if ( v14 )
          v6 = v14;
        v11 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, (__int64)v6, v10, &v17);
        v5 = v11;
        if ( v11 < 0 )
        {
          v12 = v11;
          goto LABEL_35;
        }
        if ( !v17 )
          v5 = 1;
        goto LABEL_36;
      }
    }
  }
  if ( (_DWORD)v15 )
  {
LABEL_34:
    v12 = -2147024809;
    v5 = -2147024809;
LABEL_35:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
  }
LABEL_36:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)v16);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)&v14);
  return v5;
}
