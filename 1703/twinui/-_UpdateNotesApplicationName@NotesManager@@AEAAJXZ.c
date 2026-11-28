/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18007C878
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x18007CBF8 (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180081404 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_180081404.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ @ 0x180094400 (--1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??$Start@$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1800957FC (--$Start@$$V@UpdateNotesApplicationName@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1800CB4EC (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateNotesApplicationName(NotesManager *this)
{
  wchar_t *pszStringData; // rax
  unsigned int v3; // ebx
  HRESULT updated; // eax
  int v5; // edi
  wchar_t *v6; // rax
  HRESULT v7; // edx
  unsigned int v9; // edx
  NotesManagerTraceLogging::UpdateNotesApplicationName activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  NotesManagerTraceLogging::UpdateNotesApplicationName::Start<>(&activity);
  pszStringData = this->m_applicationName._pszStringData;
  v3 = 0;
  if ( pszStringData )
    *pszStringData = 0;
  this->m_applicationName._cchStringData = 0LL;
  updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &this->m_applicationName,
              (HKEY__ *)0xFFFFFFFF80000001LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
              L"NotesApp");
  v5 = updated;
  if ( updated < 0 )
  {
    v9 = 4004;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      updated);
LABEL_13:
    v3 = v5;
    goto LABEL_8;
  }
  v6 = this->m_applicationName._pszStringData;
  if ( !v6 || !*v6 )
  {
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFA6u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_13;
  }
  updated = anonymous_namespace_::UpdateTitleBarRegistry(this->m_applicationName._pszStringData);
  v5 = updated;
  if ( updated < 0 )
  {
    v9 = 4007;
    goto LABEL_11;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v7);
LABEL_8:
  NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName(&activity);
  return v3;
}
