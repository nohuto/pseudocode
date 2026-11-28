/*
 * XREFs of ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18041140C
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x18041006C (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall SharingUI::_GetDataFormatsQuery(
        SharingUI *this,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *dataFormatQueryString)
{
  wchar_t **parray; // rbx
  unsigned __int64 celem; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  parray = this->_rgpszDataFormats._parray;
  celem = this->_rgpszDataFormats._celem;
  v5 = 0LL;
  v6 = (8 * celem + 7) >> 3;
  if ( parray > &parray[celem] )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             dataFormatQueryString,
             L"%s%s,",
             L"shareTargetDataFormat-",
             *parray);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1ACu,
          "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
          v7);
      ++parray;
      ++v5;
    }
    while ( v5 != v6 );
  }
  return 0LL;
}
