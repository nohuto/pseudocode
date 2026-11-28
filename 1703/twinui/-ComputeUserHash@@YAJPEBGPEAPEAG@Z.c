/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1802939BC
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18029551C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801BB6DC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801F6F98 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1801FA604 (-close_reset@-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     SHGetUserSid @ 0x1804AD314 (SHGetUserSid.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1804D13D0 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeUserHash(const wchar_t *hashString, wchar_t **additionalHashString)
{
  wchar_t *m_ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // edx
  HashAlgorithms::HASH_RESULT *v9; // r9
  unsigned int v10; // edx
  void *v11; // rcx
  HRESULT v12; // eax
  HashAlgorithms::HASH_RESULT *pvBuffer; // [rsp+20h] [rbp-49h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > userSid; // [rsp+30h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > buffer; // [rsp+38h] [rbp-31h] BYREF
  HashAlgorithms::PatentHash hash; // [rsp+50h] [rbp-19h] BYREF
  HashAlgorithms::HASH_RESULT hashResult; // [rsp+60h] [rbp-9h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  *additionalHashString = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&userSid);
  m_ptr = userSid.m_ptr;
  if ( userSid.m_ptr )
    wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>::close_reset(userSid.m_ptr);
  userSid.m_ptr = 0LL;
  v4 = SHGetUserSid(m_ptr, &userSid.m_ptr);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = -1LL;
    memset(&buffer, 0, sizeof(buffer));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &buffer,
           userSid.m_ptr,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             &buffer,
             L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
      v5 = v7;
      if ( v7 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&buffer);
        CharLowerBuffW(buffer._pszStringData, buffer._cchStringData);
        hash.__vftable = (HashAlgorithms::PatentHash_vtbl *)HashAlgorithms::PatentHash::`vftable';
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&buffer);
        v7 = HashAlgorithms::PatentHashBase::BuildHashStrings(
               &hash,
               buffer._pszStringData,
               2 * LODWORD(buffer._cchStringData) + 2,
               v9,
               &hashResult);
        v5 = v7;
        if ( v7 >= 0 )
        {
          do
            ++v6;
          while ( hashResult.szHash[v6] );
          v12 = _AllocStringWorker<CTCoAllocPolicy>(
                  v11,
                  v10,
                  hashResult.szHash,
                  v6,
                  (unsigned __int64)pvBuffer,
                  additionalHashString);
          v5 = v12;
          if ( v12 < 0 )
            wil::details::in1diag3::Return_Hr(retaddr, 0x27u, "internal\\shell\\private\\inc\\progidhelpers.h", v12);
          goto LABEL_15;
        }
        v8 = 38;
      }
      else
      {
        v8 = 30;
      }
    }
    else
    {
      v8 = 28;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "internal\\shell\\private\\inc\\progidhelpers.h", v7);
LABEL_15:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&buffer);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x18u, "internal\\shell\\private\\inc\\progidhelpers.h", v4);
LABEL_16:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&userSid);
  return v5;
}
