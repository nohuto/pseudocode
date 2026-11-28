/*
 * XREFs of ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z @ 0x180319450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall NotesManager::GetNotesAppId(NotesManager *this, wchar_t **appId)
{
  unsigned int *p_m_sessionIdleDetectorCookie; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_sessionIdleDetectorCookie = &this->m_sessionIdleDetectorCookie;
  *appId = 0LL;
  if ( *(_QWORD *)p_m_sessionIdleDetectorCookie && **(_WORD **)p_m_sessionIdleDetectorCookie )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)p_m_sessionIdleDetectorCookie,
           appId);
    v4 = v3;
    if ( v3 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xADBu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v3);
  }
  else
  {
    v4 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAD9u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
  return v4;
}
