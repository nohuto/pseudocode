/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x180227DA0
 * Callers:
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18022822C (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x180084408 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18008563C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x18008A1FC (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x18008DCEC (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x180226C3C (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(__int64 a1, unsigned __int16 *a2)
{
  int v4; // r8d
  signed int LastError; // eax
  unsigned int v6; // ebx
  int v7; // ecx
  int v8; // eax
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  void *Src[2]; // [rsp+28h] [rbp-29h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-19h] BYREF

  UrlComponents.dwStructSize = 0;
  memset_0(&UrlComponents.lpszScheme, 0, 0x60uLL);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)Src);
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwExtraInfoLength = -1;
  UrlComponents.dwUrlPathLength = -1;
  UrlComponents.dwHostNameLength = -1;
  UrlComponents.dwSchemeLength = -1;
  if ( WinHttpCrackUrl((LPCWSTR)a2, 0, 0, &UrlComponents) )
  {
    v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a2, a1 + 8, v4);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( !UrlComponents.dwHostNameLength
        || (v8 = STRAPI_CreateN(
                   (unsigned __int16 *)UrlComponents.lpszHostName,
                   UrlComponents.dwHostNameLength,
                   (unsigned __int16 **)(a1 + 16)),
            v6 = v8,
            v8 >= 0) )
      {
        if ( !UrlComponents.dwUrlPathLength
          || (v8 = STRAPI_CreateN(
                     (unsigned __int16 *)UrlComponents.lpszUrlPath,
                     UrlComponents.dwUrlPathLength,
                     (unsigned __int16 **)(a1 + 24)),
              v6 = v8,
              v8 >= 0)
          && (v8 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                     (__int64)Src,
                     *(const unsigned __int16 **)(a1 + 24),
                     v10),
              v6 = v8,
              v8 >= 0) )
        {
          if ( !UrlComponents.dwExtraInfoLength
            || (v8 = STRAPI_CreateN(
                       (unsigned __int16 *)UrlComponents.lpszExtraInfo,
                       UrlComponents.dwExtraInfoLength,
                       (unsigned __int16 **)(a1 + 32)),
                v6 = v8,
                v8 >= 0)
            && (v8 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                       (__int64)Src,
                       *(const unsigned __int16 **)(a1 + 32),
                       v11),
                v6 = v8,
                v8 >= 0) )
          {
            v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                   (unsigned __int16 *)Src[0],
                   a1 + 40,
                   v9);
            v6 = v8;
            if ( v8 >= 0 )
            {
              *(_WORD *)a1 = UrlComponents.nPort;
              *(_DWORD *)(a1 + 4) = UrlComponents.nScheme;
              goto LABEL_20;
            }
          }
        }
      }
    }
    v7 = v8;
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v6 = -2147467259;
    }
    v7 = v6;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)Src);
  return v6;
}
