/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x180450CF0
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x1804543E0 (-v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x18039D820 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1803ACCF0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

__int64 __fastcall CFileExtensionVector::CheckFileExtension(
        HSTRING__ *hstr,
        EXTENSIONFORMATOPTIONS efo,
        unsigned int uEmbeddedNullResourceId,
        unsigned int uNoAllFilesResourceId,
        unsigned int uBadExtensionFormatId)
{
  char v5; // si
  const wchar_t *v9; // rdx
  unsigned __int16 v10; // r8
  unsigned int v11; // ebx
  unsigned int v12; // edx
  const Windows::Internal::String *v13; // rax
  int v14; // esi
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v16; // rsi
  __int64 v17; // r9
  BOOL hasEmbedNull; // [rsp+30h] [rbp-31h] BYREF
  wchar_t *plen; // [rsp+38h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszError; // [rsp+40h] [rbp-21h] BYREF
  Windows::Internal::StringReference strCandidate; // [rsp+58h] [rbp-9h] BYREF
  Windows::Internal::StringReference v23; // [rsp+78h] [rbp+17h] BYREF

  memset(&spszError, 0, sizeof(spszError));
  v5 = efo;
  strCandidate._hstring = hstr;
  WindowsStringHasEmbeddedNull(hstr, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    v11 = -2147024809;
    v12 = uEmbeddedNullResourceId;
  }
  else
  {
    Windows::Internal::StringReference::StringReference(&v23, (const wchar_t (*)[2])v9);
    if ( Windows::Internal::operator==((const Windows::Internal::String *)&strCandidate, v13) )
    {
      v14 = v5 & 1;
      v11 = v14 != 0 ? 0x80070057 : 0;
      if ( !v14 )
        goto LABEL_17;
      v12 = uNoAllFilesResourceId;
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
      v11 = *StringRawBuffer != 46 ? 0x80070057 : 0;
      if ( *StringRawBuffer == 46 )
      {
        v16 = StringRawBuffer + 1;
        if ( !StrChrW(StringRawBuffer + 1, 0x2Eu) && !StrChrW(v16, 0x2Au) && !StrChrW(v16, 0x3Fu) )
        {
          v11 = 0;
          goto LABEL_17;
        }
        v11 = -2147024809;
      }
      if ( (v11 & 0x80000000) == 0 )
        goto LABEL_17;
      v12 = uBadExtensionFormatId;
    }
  }
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         v12,
         v10,
         (const wchar_t **)&plen,
         (unsigned __int16 *)&hasEmbedNull)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &spszError,
              plen,
              hasEmbedNull) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszError);
    RoOriginateErrorW(v11, LODWORD(spszError._cchStringData), v17);
  }
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszError);
  return v11;
}
