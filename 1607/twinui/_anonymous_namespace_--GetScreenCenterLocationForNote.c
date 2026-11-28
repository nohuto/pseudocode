/*
 * XREFs of _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x18044234C
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z @ 0x18044D930 (-_ShowAsStandalone@NotesManager@@AEAAJAEBUViewInfo@1@I@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1804421D8 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1804432AC (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 */

__int64 __fastcall anonymous_namespace_::GetScreenCenterLocationForNote(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5)
{
  _DWORD *v5; // r14
  int v8; // edi
  int v9; // esi
  unsigned __int64 NoteMinSize; // rax
  unsigned __int64 v11; // r8
  unsigned int v13; // r8d
  int v14; // edx
  __int64 result; // rax
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+24h] [rbp-Ch]
  int v20; // [rsp+28h] [rbp-8h]
  int v21; // [rsp+2Ch] [rbp-4h]
  __int64 v22; // [rsp+68h] [rbp+38h]
  __int64 v23; // [rsp+68h] [rbp+38h]
  __int64 v24; // [rsp+80h] [rbp+50h]

  v5 = a2 + 5;
  v8 = (a2[5] + a2[7]) / 2;
  v9 = (a2[6] + a2[8]) / 2;
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(a1);
  v11 = HIDWORD(NoteMinSize);
  if ( *a3 > (int)NoteMinSize )
    LODWORD(NoteMinSize) = *a3;
  LODWORD(v22) = NoteMinSize;
  if ( a3[1] > (int)v11 )
    LODWORD(v11) = a3[1];
  HIDWORD(v22) = v11;
  *(_QWORD *)a4 = v22;
  LODWORD(v23) = v8 - (int)NoteMinSize / 2;
  HIDWORD(v23) = v9 - (int)v11 / 2;
  *(_QWORD *)a5 = v23;
  v13 = *(_DWORD *)(a5 + 4);
  v20 = *(_DWORD *)a4 + v23;
  v14 = *(_DWORD *)(a4 + 4);
  v19 = v13;
  v21 = v13 + v14;
  v18 = v23;
  result = anonymous_namespace_::MoveIntoRectIfNeeded(v5, a4, a5, &v18);
  if ( (_BYTE)result )
  {
    v16 = v18;
    v17 = v19;
    LODWORD(v24) = v20 - v18;
    HIDWORD(v24) = v21 - v19;
    *(_QWORD *)a4 = v24;
    result = __PAIR64__(v17, v16);
    *(_QWORD *)a5 = __PAIR64__(v17, v16);
  }
  return result;
}
