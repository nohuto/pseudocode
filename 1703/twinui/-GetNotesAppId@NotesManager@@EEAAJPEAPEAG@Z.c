/*
 * XREFs of ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z @ 0x180346E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall NotesManager::GetNotesAppId(NotesManager *this, wchar_t **appId)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_presentationTokenMap; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_presentationTokenMap = (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->m_presentationTokenMap;
  *appId = 0LL;
  if ( p_m_presentationTokenMap->_pszStringData && *p_m_presentationTokenMap->_pszStringData )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           p_m_presentationTokenMap,
           appId);
    v4 = v3;
    if ( v3 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xADCu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v3);
  }
  else
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xADAu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
  return v4;
}
