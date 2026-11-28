/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x1800CF0F0
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x1800CF724 (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800F2D34 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_1800F2D34.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1801964B8 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 */

__int64 __fastcall NotesManager::_UpdateNotesApplicationName(NotesManager *this)
{
  _QWORD *v1; // rbx
  _WORD *v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  int updated; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_QWORD *)((char *)this + 400);
  v2 = (_WORD *)*((_QWORD *)this + 50);
  if ( v2 )
    *v2 = 0;
  *((_QWORD *)this + 51) = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (char *)this + 400,
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"NotesApp");
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD36,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v3,
      v10);
    return v4;
  }
  else
  {
    if ( *v1 && *(_WORD *)*v1 )
    {
      updated = anonymous_namespace_::UpdateTitleBarRegistry(*v1);
      v6 = updated;
      if ( updated >= 0 )
        return 0LL;
      v9 = (unsigned int)updated;
      v8 = 3385LL;
    }
    else
    {
      v6 = -2147418113;
      v8 = 3384LL;
      v9 = 2147549183LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v9,
      v10);
    return v6;
  }
}
