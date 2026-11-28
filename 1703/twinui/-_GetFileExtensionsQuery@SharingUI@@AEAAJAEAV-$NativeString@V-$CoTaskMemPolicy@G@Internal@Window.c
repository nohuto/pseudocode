/*
 * XREFs of ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804116D4
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x18041006C (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall SharingUI::_GetFileExtensionsQuery(
        SharingUI *this,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *fileExtensionsQueryString)
{
  LPCWCH *parray; // rbx
  unsigned __int64 celem; // rax
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  LPCWCH v7; // rbp
  HRESULT v8; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  parray = (LPCWCH *)this->_rgpszFileExtensions._parray;
  celem = this->_rgpszFileExtensions._celem;
  v5 = 0LL;
  v6 = (8 * celem + 7) >> 3;
  if ( parray > &parray[celem] )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v7 = *parray;
      if ( CompareStringOrdinal(*parray, -1, L"*", -1, 0) != 2 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               fileExtensionsQueryString,
               L"%s%s,",
               L"shareTargetFileType-",
               v7);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1A1u,
            "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
            v8);
      }
      ++parray;
      ++v5;
    }
    while ( v5 != v6 );
  }
  return 0LL;
}
