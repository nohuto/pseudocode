/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180279A44
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18027B664 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015F138 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18016F1A8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1801966D0 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     SHGetUserSid @ 0x180475B88 (SHGetUserSid.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180498E6C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeUserHash(const wchar_t *hashString, wchar_t **additionalHashString)
{
  wchar_t *pszStringData; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // edx
  unsigned __int64 cchStringDataCapacity; // rbx
  _WORD *cchStringData; // rsi
  HashAlgorithms::HASH_RESULT *v11; // r9
  unsigned int v12; // edx
  void *v13; // rcx
  HRESULT v14; // eax
  HashAlgorithms::HASH_RESULT *pvBuffer; // [rsp+28h] [rbp-49h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > buffer; // [rsp+38h] [rbp-39h] BYREF
  HashAlgorithms::PatentHash hash; // [rsp+50h] [rbp-21h]
  HashAlgorithms::PatentHashBase v19; // [rsp+58h] [rbp-19h] BYREF
  HashAlgorithms::HASH_RESULT hashResult; // [rsp+60h] [rbp-11h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *additionalHashString = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&buffer);
  pszStringData = buffer._pszStringData;
  if ( buffer._pszStringData )
    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>::close_reset(buffer._pszStringData);
  buffer._pszStringData = 0LL;
  v4 = SHGetUserSid(pszStringData, &buffer._pszStringData);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = -1LL;
    buffer._cchStringData = 0LL;
    buffer._cchStringDataCapacity = 0LL;
    hash.__vftable = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&buffer._cchStringData,
           buffer._pszStringData,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&buffer._cchStringData,
             L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
      v5 = v7;
      if ( v7 >= 0 )
      {
        cchStringDataCapacity = buffer._cchStringDataCapacity;
        cchStringData = (_WORD *)buffer._cchStringData;
        if ( buffer._cchStringDataCapacity == -1LL )
        {
          if ( buffer._cchStringData )
          {
            cchStringDataCapacity = -1LL;
            do
              ++cchStringDataCapacity;
            while ( *(_WORD *)(buffer._cchStringData + 2 * cchStringDataCapacity) );
          }
          else
          {
            cchStringDataCapacity = 0LL;
          }
          buffer._cchStringDataCapacity = cchStringDataCapacity;
        }
        CharLowerBuffW((LPWSTR)buffer._cchStringData, cchStringDataCapacity);
        v19.__vftable = (HashAlgorithms::PatentHashBase_vtbl *)HashAlgorithms::PatentHash::`vftable';
        if ( cchStringDataCapacity == -1LL )
        {
          if ( cchStringData )
          {
            cchStringDataCapacity = -1LL;
            do
              ++cchStringDataCapacity;
            while ( cchStringData[cchStringDataCapacity] );
          }
          else
          {
            cchStringDataCapacity = 0LL;
          }
          buffer._cchStringDataCapacity = cchStringDataCapacity;
        }
        v7 = HashAlgorithms::PatentHashBase::BuildHashStrings(
               &v19,
               cchStringData,
               2 * cchStringDataCapacity + 2,
               v11,
               (HashAlgorithms::HASH_RESULT *)&hashResult.szHash[4]);
        v5 = v7;
        if ( v7 >= 0 )
        {
          do
            ++v6;
          while ( hashResult.szHash[v6 + 4] );
          v14 = _AllocStringWorker<CTCoAllocPolicy>(
                  v13,
                  v12,
                  &hashResult.szHash[4],
                  v6,
                  (unsigned __int64)pvBuffer,
                  additionalHashString);
          v5 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x73u,
              "internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
              v14);
          goto LABEL_29;
        }
        v8 = 114;
      }
      else
      {
        v8 = 106;
      }
    }
    else
    {
      v8 = 104;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
      v7);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&buffer._cchStringData);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x64u,
    "internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
    v4);
LABEL_30:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> > > *)&buffer);
  return v5;
}
