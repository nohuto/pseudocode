/*
 * XREFs of ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803E8DE0
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1803E9530 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1803E8B20 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     WPP_SF_DDss @ 0x1803E9F34 (WPP_SF_DDss.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        unsigned int a3)
{
  int v3; // ebp
  const char *v7; // rdx
  const char *v8; // rax
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  int result; // eax
  int v12; // r14d
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // edx

  v3 = *((_DWORD *)this + 101);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = "top";
    v8 = "bottom";
    if ( a2 != v3 )
    {
      v8 = "top";
      v7 = "bottom";
    }
    WPP_SF_DDss(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v7,
      (unsigned int)"bottom",
      a3,
      *((_DWORD *)this + 100),
      (__int64)v7,
      (__int64)v8);
  }
  v9 = 1;
  if ( a2 == v3 )
  {
    v10 = *((_DWORD *)this + 100);
  }
  else
  {
    v9 = *((_DWORD *)this + 100);
    v10 = 1;
  }
  result = 0;
  v12 = 0;
  if ( a3 )
  {
    while ( result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*((DirectUI::Element **)this + 43), v9, v10);
      if ( ++v12 >= a3 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    v13 = *((_DWORD *)this + 101);
    if ( a2 == v3 )
      v14 = a3 + v13;
    else
      v14 = v13 - a3;
    *((_DWORD *)this + 101) = v14;
    if ( a2 == v3 )
      v15 = *((_DWORD *)this + 100) - a3 + 1;
    else
      v15 = 1;
    return IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, v15, a3);
  }
  return result;
}
