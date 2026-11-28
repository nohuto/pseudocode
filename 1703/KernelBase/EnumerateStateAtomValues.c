/*
 * XREFs of EnumerateStateAtomValues @ 0x1800747A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180019164 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 */

__int64 __fastcall EnumerateStateAtomValues(_RTL_SRWLOCK *a1, struct tag_STATE_ENUM_ITEM *a2, unsigned int *a3)
{
  unsigned int v4; // edi
  ULONG v5; // eax
  ULONG v6; // ebx

  v4 = 1;
  if ( !a1 )
  {
    v6 = 6;
    goto LABEL_11;
  }
  if ( !a3 )
    goto LABEL_10;
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
LABEL_10:
    v6 = 87;
LABEL_11:
    v4 = 0;
LABEL_8:
    Logging::LogApiSetError(L"EnumerateStateAtomValues", v6);
    goto LABEL_9;
  }
  if ( !a2 )
    goto LABEL_6;
LABEL_5:
  if ( !*a3 )
    goto LABEL_10;
LABEL_6:
  v5 = StateAtom::EnumerateSettingNodes(a1, a2, a3);
  v6 = v5;
  if ( v5 )
  {
    v4 = 0;
    if ( v5 != 122 || a2 )
      goto LABEL_8;
  }
LABEL_9:
  RtlSetLastWin32Error(v6);
  return v4;
}
