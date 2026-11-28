/*
 * XREFs of ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802CD6E0
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802CDC6C (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180078338 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x18007F470 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800802D8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x1802CA234 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_1802CA234.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x1802CD62C (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 */

__int64 __fastcall CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
        __int16 *a1,
        __int64 a2)
{
  void **v4; // rsi
  unsigned int v5; // ebx
  __int16 v6; // ax
  const WCHAR *v7; // r14
  unsigned __int16 *v8; // r8
  const WCHAR *v9; // rdx
  int v10; // eax
  unsigned __int16 *v11; // r8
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
    goto LABEL_35;
  v6 = *a1;
  if ( !*a1 )
  {
LABEL_32:
    if ( (_DWORD)v15 )
    {
LABEL_33:
      v12 = -2147024809;
      v5 = -2147024809;
LABEL_34:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    }
    goto LABEL_35;
  }
  v7 = &PreviousValue;
  do
  {
    if ( v6 != 59 )
    {
      if ( v6 == 61 && v4 == (void **)&v14 )
      {
        v4 = v16;
      }
      else
      {
LABEL_18:
        v10 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                (__int64)v4,
                a1,
                1u);
        v5 = v10;
        if ( v10 < 0 )
          goto LABEL_31;
      }
LABEL_19:
      ++a1;
      goto LABEL_20;
    }
    if ( !(_DWORD)v15 )
      goto LABEL_19;
    if ( v4 != v16 )
      goto LABEL_33;
    if ( *++a1 == 59 )
      goto LABEL_18;
    v8 = (unsigned __int16 *)&PreviousValue;
    v9 = &PreviousValue;
    if ( v16[0] )
      v8 = (unsigned __int16 *)v16[0];
    if ( v14 )
      v9 = v14;
    v10 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, (__int64)v9, v8, &v17);
    v5 = v10;
    if ( v10 < 0 )
      goto LABEL_31;
    if ( !v17 )
    {
      v5 = 1;
      goto LABEL_35;
    }
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v14);
    v15 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(v16);
    v16[1] = 0LL;
    v4 = (void **)&v14;
LABEL_20:
    v6 = *a1;
  }
  while ( *a1 );
  if ( v4 == (void **)&v14 )
    goto LABEL_32;
  v11 = (unsigned __int16 *)&PreviousValue;
  if ( v16[0] )
    v11 = (unsigned __int16 *)v16[0];
  if ( v14 )
    v7 = v14;
  v10 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, (__int64)v7, v11, &v17);
  v5 = v10;
  if ( v10 < 0 )
  {
LABEL_31:
    v12 = v10;
    goto LABEL_34;
  }
  if ( !v17 )
    v5 = 1;
LABEL_35:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(v16);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((void **)&v14);
  return v5;
}
