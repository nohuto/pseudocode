/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x180415594
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x180419AB0 (-v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180367CE0 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1803775B0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

__int64 __fastcall CFileExtensionVector::CheckFileExtension(
        HSTRING__ *hstr,
        EXTENSIONFORMATOPTIONS efo,
        unsigned int uEmbeddedNullResourceId,
        unsigned int uNoAllFilesResourceId,
        unsigned int uBadExtensionFormatId)
{
  char v5; // di
  const wchar_t *v9; // rdx
  unsigned __int16 v10; // r8
  unsigned int v11; // ebx
  unsigned __int64 cchStringData; // rax
  wchar_t *pszStringData; // r8
  const Windows::Internal::String *v14; // rax
  unsigned __int16 v15; // r8
  int v16; // edi
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 v18; // r8
  const wchar_t *v19; // rdi
  BOOL hasEmbedNull; // [rsp+30h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszError; // [rsp+38h] [rbp-39h] BYREF
  wchar_t *plen; // [rsp+50h] [rbp-21h] BYREF
  Windows::Internal::StringReference strCandidate; // [rsp+58h] [rbp-19h] BYREF
  Windows::Internal::StringReference v25; // [rsp+78h] [rbp+7h] BYREF

  strCandidate._hstring = hstr;
  v5 = efo;
  memset(&spszError, 0, sizeof(spszError));
  WindowsStringHasEmbeddedNull(hstr, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    v11 = -2147024809;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HMODULE)&LInf,
           uEmbeddedNullResourceId,
           v10,
           (const wchar_t **)&plen,
           (unsigned __int16 *)&hasEmbedNull)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszError,
                plen,
                hasEmbedNull) >= 0 )
    {
      cchStringData = spszError._cchStringData;
      pszStringData = spszError._pszStringData;
      if ( spszError._cchStringData == -1LL )
      {
        if ( spszError._pszStringData )
        {
          do
            ++cchStringData;
          while ( spszError._pszStringData[cchStringData] );
          goto LABEL_30;
        }
LABEL_29:
        cchStringData = 0LL;
LABEL_30:
        spszError._cchStringData = cchStringData;
        goto LABEL_31;
      }
      goto LABEL_31;
    }
  }
  else
  {
    Windows::Internal::StringReference::StringReference(&v25, (const wchar_t (*)[2])v9);
    if ( Windows::Internal::operator==((const Windows::Internal::String *)&strCandidate, v14) )
    {
      v16 = v5 & 1;
      v11 = v16 != 0 ? 0x80070057 : 0;
      if ( v16
        && Windows::Internal::ResourceString::FindAndSize(
             (HMODULE)&LInf,
             uNoAllFilesResourceId,
             v15,
             (const wchar_t **)&plen,
             (unsigned __int16 *)&hasEmbedNull)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &spszError,
                  plen,
                  hasEmbedNull) >= 0 )
      {
        cchStringData = spszError._cchStringData;
        pszStringData = spszError._pszStringData;
        if ( spszError._cchStringData == -1LL )
        {
          if ( spszError._pszStringData )
          {
            do
              ++cchStringData;
            while ( spszError._pszStringData[cchStringData] );
            goto LABEL_30;
          }
          goto LABEL_29;
        }
        goto LABEL_31;
      }
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
      v11 = *StringRawBuffer != 46 ? 0x80070057 : 0;
      if ( *StringRawBuffer == 46 )
      {
        v19 = StringRawBuffer + 1;
        if ( !StrChrW(StringRawBuffer + 1, 0x2Eu) && !StrChrW(v19, 0x2Au) && !StrChrW(v19, 0x3Fu) )
        {
          v11 = 0;
          goto LABEL_32;
        }
        v11 = -2147024809;
      }
      if ( (v11 & 0x80000000) != 0
        && Windows::Internal::ResourceString::FindAndSize(
             (HMODULE)&LInf,
             uBadExtensionFormatId,
             v18,
             (const wchar_t **)&plen,
             (unsigned __int16 *)&hasEmbedNull)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &spszError,
                  plen,
                  hasEmbedNull) >= 0 )
      {
        cchStringData = spszError._cchStringData;
        pszStringData = spszError._pszStringData;
        if ( spszError._cchStringData == -1LL )
        {
          if ( spszError._pszStringData )
          {
            do
              ++cchStringData;
            while ( spszError._pszStringData[cchStringData] );
            goto LABEL_30;
          }
          goto LABEL_29;
        }
LABEL_31:
        RoOriginateErrorW(v11, (unsigned int)cchStringData, pszStringData);
      }
    }
  }
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszError);
  return v11;
}
