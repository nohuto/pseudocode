/*
 * XREFs of ?OnInputProcessorChanged@TouchKeyboardExperienceManager@@UEAAJPEAUMsgString@@@Z @ 0x18041AC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MsgStringGetData@@YAPEBGPEAUMsgString@@@Z @ 0x180126870 (-MsgStringGetData@@YAPEBGPEAUMsgString@@@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180270DC8 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ?_CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041B398 (-_CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ.c)
 *     ?_DismissView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z @ 0x18041B740 (-_DismissView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z.c)
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnInputProcessorChanged(HSTRING *this, struct MsgString *a2)
{
  _QWORD *v3; // rbx
  TouchKeyboardExperienceManager *v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  unsigned int v9; // esi
  int ModalExperienceAsync; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const unsigned __int16 *Data; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = this + 32;
    Data = MsgStringGetData(a2);
    v8 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(this + 32), &Data);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CF,
        (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
  else
  {
    v3 = this + 32;
    Windows::Internal::String::Release(this + 32);
  }
  v4 = (TouchKeyboardExperienceManager *)(this - 15);
  v5 = TouchKeyboardExperienceManager::_DismissView(
         (TouchKeyboardExperienceManager *)(this - 15),
         (struct KBViewInfo *)(this + 24));
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( *v3
      && (ModalExperienceAsync = TouchKeyboardExperienceManager::_CreateModalExperienceAsync(v4),
          v11 = ModalExperienceAsync,
          ModalExperienceAsync < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)ModalExperienceAsync);
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D3,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
