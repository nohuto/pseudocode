/*
 * XREFs of ?ConvertInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180581A4C
 * Callers:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1800264C4 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180581B18 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::ConvertInternal(
        __int64 a1,
        __int64 a2,
        LPCWSTR *a3)
{
  int v4; // eax
  void *v5; // rdx
  LPCWSTR v6; // rbx
  signed int v7; // edi
  int cchDest; // r9d
  WCHAR *lpDestStr; // rax
  const WCHAR *v10; // r8
  signed int LastError; // eax
  LPCWSTR v12; // rax
  LPCWSTR lpSrcStr; // [rsp+40h] [rbp+8h] BYREF

  lpSrcStr = 0LL;
  v4 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a1, &lpSrcStr);
  v6 = lpSrcStr;
  v7 = v4;
  if ( v4 >= 0 )
  {
    if ( lpSrcStr )
      cchDest = *((_DWORD *)lpSrcStr - 1);
    else
      cchDest = 0;
    if ( cchDest >= 0 )
    {
      v7 = 0;
      if ( lpSrcStr )
      {
        lpDestStr = (WCHAR *)lpSrcStr;
        v10 = lpSrcStr;
      }
      else
      {
        lpDestStr = 0LL;
        v10 = 0LL;
      }
      if ( LCMapStringW(0x400u, 0x100u, v10, cchDest, lpDestStr, cchDest) )
      {
        v12 = v6;
        v6 = 0LL;
        *a3 = v12;
      }
      else
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
          v7 = (unsigned __int16)LastError | 0x80070000;
        if ( v7 >= 0 )
          v7 = -2147467259;
      }
    }
    else
    {
      v7 = -2147024362;
    }
  }
  if ( v6 )
    DirectUI::HFree((DirectUI *)(v6 - 2), v5);
  return (unsigned int)v7;
}
