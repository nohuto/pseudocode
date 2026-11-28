/*
 * XREFs of ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18025DDDC
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18025E398 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x180042C68 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180042DC4 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18004435C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x18025DD28 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 */

__int64 __fastcall CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
        __int16 *a1,
        __int64 a2)
{
  void **v4; // rsi
  int v5; // ebx
  __int16 v6; // ax
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int16 *v14; // r8
  int v15; // ecx
  unsigned __int16 *v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  void *v19[2]; // [rsp+30h] [rbp-10h] BYREF
  int v20; // [rsp+70h] [rbp+30h] BYREF

  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)&v17);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v19);
  v4 = (void **)&v17;
  v5 = 0;
  v20 = 1;
  if ( !a1 )
    goto LABEL_39;
  v6 = *a1;
  if ( *a1 )
  {
    v7 = (unsigned __int16 *)&pszDefault;
    while ( 1 )
    {
      if ( v6 == 59 )
      {
        if ( (_DWORD)v18 )
        {
          if ( v4 != v19 )
            goto LABEL_37;
          if ( *++a1 != 59 )
          {
            v8 = (unsigned __int16 *)&pszDefault;
            v9 = (unsigned __int16 *)&pszDefault;
            if ( v19[0] )
              v8 = (unsigned __int16 *)v19[0];
            if ( v17 )
              v9 = v17;
            v10 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, v9, v8, &v20);
            v5 = v10;
            if ( v10 < 0 )
              goto LABEL_34;
            if ( !v20 )
            {
              v5 = 1;
              goto LABEL_39;
            }
            SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v17);
            v18 = 0LL;
            SP<unsigned short,SP_MEM<unsigned short>>::Reset(v19);
            v19[1] = 0LL;
            v4 = (void **)&v17;
            goto LABEL_23;
          }
LABEL_18:
          v11 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
                  (__int64)v4,
                  1u,
                  0);
          v5 = v11;
          if ( v11 >= 0 )
          {
            v12 = *((unsigned int *)v4 + 2);
            *((_WORD *)*v4 + v12) = *a1;
            v13 = (unsigned int)(v12 + 1);
            *((_DWORD *)v4 + 2) = v13;
            *((_WORD *)*v4 + v13) = 0;
          }
          else
          {
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
          if ( v5 < 0 )
          {
            v15 = v5;
            goto LABEL_38;
          }
        }
      }
      else
      {
        if ( v6 != 61 || v4 != (void **)&v17 )
          goto LABEL_18;
        v4 = v19;
      }
      ++a1;
LABEL_23:
      v6 = *a1;
      if ( !*a1 )
      {
        if ( v4 == (void **)&v17 )
          break;
        v14 = (unsigned __int16 *)&pszDefault;
        if ( v19[0] )
          v14 = (unsigned __int16 *)v19[0];
        if ( v17 )
          v7 = v17;
        v10 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, v7, v14, &v20);
        v5 = v10;
        if ( v10 < 0 )
        {
LABEL_34:
          v15 = v10;
          goto LABEL_38;
        }
        if ( !v20 )
          v5 = 1;
        goto LABEL_39;
      }
    }
  }
  if ( (_DWORD)v18 )
  {
LABEL_37:
    v15 = -2147024809;
    v5 = -2147024809;
LABEL_38:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
  }
LABEL_39:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v19);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v17);
  return (unsigned int)v5;
}
