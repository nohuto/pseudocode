/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionNote @ 0x180443ECC
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x18044A450 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 * Callees:
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1803D557C (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1804421D8 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x180443E6C (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x180444254 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1804442B0 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x180444320 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x180444390 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x180444400 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::NotePositioner::PositionNote(__int64 a1, _OWORD *a2)
{
  unsigned __int64 NoteMinSize; // rax
  unsigned __int64 v5; // r8
  int v6; // ecx
  int v7; // edx
  int v8; // r13d
  const char *v9; // r9
  char v10; // r15
  void *v11; // rdi
  int *v12; // rbx
  __int128 v13; // xmm6
  int v14; // r14d
  char v15; // al
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  __int128 v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v21; // [rsp+A0h] [rbp+8h] BYREF

  v17 = 0uLL;
  *a2 = 0uLL;
  *(_DWORD *)a1 = *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44);
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(*(_QWORD *)(a1 + 88));
  v5 = HIDWORD(NoteMinSize);
  if ( *(_DWORD *)a1 > (int)NoteMinSize )
    LODWORD(NoteMinSize) = *(_DWORD *)a1;
  *(_DWORD *)a1 = NoteMinSize;
  if ( *(_DWORD *)(a1 + 4) > (int)v5 )
    LODWORD(v5) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) = v5;
  v6 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 40) = v6;
  v7 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 44) = v7;
  *(_DWORD *)(a1 + 48) = NoteMinSize + v6;
  *(_DWORD *)(a1 + 52) = v7 + v5;
  v8 = (*(_BYTE *)(a1 + 56) != 0) + 2;
  v18 = 0LL;
  v19 = 0LL;
  try
  {
    if ( *(_BYTE *)(a1 + 56) )
    {
      v21 = 0;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 1;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 3;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 2;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 5;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 4;
    }
    else
    {
      v21 = 1;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 0;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 2;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 3;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 4;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
      v21 = 5;
    }
    std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back((unsigned __int64 *)&v18, &v21);
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x362,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9);
    if ( (_QWORD)v18 )
      operator delete((void *)v18);
    return v21;
  }
  v17 = 0uLL;
  v10 = 0;
  v11 = (void *)v18;
  v12 = (int *)v18;
  v13 = 0uLL;
  while ( v12 != *((int **)&v18 + 1) )
  {
    v14 = *v12;
    v17 = 0uLL;
    if ( v14 )
    {
      switch ( v14 )
      {
        case 1:
          v15 = anonymous_namespace_::NotePositioner::PositionRight(a1, &v17);
          break;
        case 2:
          v15 = anonymous_namespace_::NotePositioner::PositionStaggerSE(a1, &v17);
          break;
        case 3:
          v15 = anonymous_namespace_::NotePositioner::PositionStaggerSW(a1, &v17);
          break;
        case 4:
          v15 = anonymous_namespace_::NotePositioner::PositionStaggerNE(a1, &v17);
          break;
        case 5:
          v15 = anonymous_namespace_::NotePositioner::PositionStaggerNW(a1, &v17);
          break;
        default:
          goto LABEL_25;
      }
    }
    else
    {
      v15 = anonymous_namespace_::NotePositioner::PositionLeft(a1, &v17);
    }
    if ( v15 )
    {
      *a2 = v17;
LABEL_29:
      if ( v11 )
        operator delete(v11);
      return 0LL;
    }
LABEL_25:
    if ( v8 == v14 )
    {
      v13 = v17;
      v10 = 1;
    }
    ++v12;
  }
  if ( v10 )
  {
    *a2 = v13;
    goto LABEL_29;
  }
  if ( v11 )
    operator delete(v11);
  return 2147500037LL;
}
