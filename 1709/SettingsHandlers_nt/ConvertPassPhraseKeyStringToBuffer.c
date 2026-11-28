/*
 * XREFs of ConvertPassPhraseKeyStringToBuffer @ 0x1802431B8
 * Callers:
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18021AA94 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPSharedKey @ 0x18021B9E4 (XwpParseAPSharedKey.c)
 * Callees:
 *     ConvertHexKeyToBuffer @ 0x180242E5C (ConvertHexKeyToBuffer.c)
 *     ConvertNonHexKeyToBuffer @ 0x180242F78 (ConvertNonHexKeyToBuffer.c)
 */

__int64 __fastcall ConvertPassPhraseKeyStringToBuffer(
        wint_t *lpWideCharStr,
        unsigned int a2,
        int a3,
        __int64 a4,
        _BYTE *a5,
        unsigned int *a6,
        _DWORD *a7,
        int *a8)
{
  int *v8; // rbx
  int v10; // edi
  __int64 result; // rax
  __int64 v12; // rcx
  BOOL v13; // eax
  int v14; // ecx
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v8 = a8;
  LODWORD(v16) = 0;
  LODWORD(v15) = 0;
  v10 = 0;
  if ( a8 )
    *a8 = 0;
  if ( !lpWideCharStr )
  {
    result = 87LL;
    goto LABEL_25;
  }
  if ( a2 )
  {
    do
    {
      v12 = a2 - 1;
      if ( lpWideCharStr[v12] )
        break;
      --a2;
    }
    while ( (_DWORD)v12 );
    if ( a2 )
    {
      if ( a3 > 0 )
      {
        if ( a3 <= 2 )
        {
          if ( ((a2 - 10) & 0xFFFFFFEF) != 0 )
            goto LABEL_19;
          v13 = 1;
        }
        else
        {
          if ( a3 != 4 && a3 != 7 )
            goto LABEL_19;
          v13 = a2 == 64;
        }
        if ( v13 )
        {
          result = ConvertHexKeyToBuffer(lpWideCharStr, a2, a5, a6, (unsigned int *)&v16);
          if ( !(_DWORD)result )
            goto LABEL_25;
          goto LABEL_20;
        }
      }
LABEL_19:
      result = ConvertNonHexKeyToBuffer((LPCWCH)lpWideCharStr, a2, a3, a5, a6, (int *)&v15, (int *)&v16);
      v10 = v15;
LABEL_20:
      if ( (_DWORD)result != 11 )
        goto LABEL_25;
      v14 = v16;
      goto LABEL_23;
    }
  }
  result = 11LL;
  v14 = 262147;
LABEL_23:
  if ( v8 )
    *v8 = v14;
LABEL_25:
  if ( a7 )
    *a7 = v10;
  return result;
}
