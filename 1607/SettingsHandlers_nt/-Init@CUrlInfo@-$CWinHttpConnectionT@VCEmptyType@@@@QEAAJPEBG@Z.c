/*
 * XREFs of ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802CB364
 * Callers:
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802CB7E8 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800723CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x180078360 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x18007F470 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800802D8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x1802CA1C8 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init(__int64 a1, unsigned __int16 *a2)
{
  int v4; // r8d
  DWORD LastError; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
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
    v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a2, a1 + 8, v4);
    v7 = v6;
    if ( v6 >= 0 )
    {
      if ( !UrlComponents.dwHostNameLength
        || (v6 = STRAPI_CreateN(
                   (unsigned __int16 *)UrlComponents.lpszHostName,
                   UrlComponents.dwHostNameLength,
                   (unsigned __int16 **)(a1 + 16)),
            v7 = v6,
            v6 >= 0) )
      {
        if ( !UrlComponents.dwUrlPathLength
          || (v6 = STRAPI_CreateN(
                     (unsigned __int16 *)UrlComponents.lpszUrlPath,
                     UrlComponents.dwUrlPathLength,
                     (unsigned __int16 **)(a1 + 24)),
              v7 = v6,
              v6 >= 0)
          && (v6 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                     (__int64)Src,
                     *(const unsigned __int16 **)(a1 + 24),
                     v9),
              v7 = v6,
              v6 >= 0) )
        {
          if ( !UrlComponents.dwExtraInfoLength
            || (v6 = STRAPI_CreateN(
                       (unsigned __int16 *)UrlComponents.lpszExtraInfo,
                       UrlComponents.dwExtraInfoLength,
                       (unsigned __int16 **)(a1 + 32)),
                v7 = v6,
                v6 >= 0)
            && (v6 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                       (__int64)Src,
                       *(const unsigned __int16 **)(a1 + 32),
                       v10),
                v7 = v6,
                v6 >= 0) )
          {
            v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                   (unsigned __int16 *)Src[0],
                   a1 + 40,
                   v8);
            v7 = v6;
            if ( v6 >= 0 )
            {
              *(_WORD *)a1 = UrlComponents.nPort;
              *(_DWORD *)(a1 + 4) = UrlComponents.nScheme;
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v7 = v6;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(Src);
  return v7;
}
