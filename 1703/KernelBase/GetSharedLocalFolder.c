/*
 * XREFs of GetSharedLocalFolder @ 0x180014380
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180015B00 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall GetSharedLocalFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v4; // edi
  int SharedLocalFolder; // eax
  ULONG v6; // ebx

  v4 = 1;
  if ( !a1 )
  {
    v6 = 6;
    goto LABEL_14;
  }
  if ( !a3 )
    goto LABEL_13;
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
LABEL_13:
    v6 = 87;
LABEL_14:
    v4 = 0;
LABEL_16:
    Logging::LogApiSetError(L"GetSharedLocalFolder", v6);
    goto LABEL_7;
  }
  if ( !a2 )
    goto LABEL_6;
LABEL_5:
  if ( !*a3 )
    goto LABEL_13;
LABEL_6:
  SharedLocalFolder = StateSpace::GetSharedLocalFolder(a1, a2, a3);
  v6 = SharedLocalFolder;
  if ( SharedLocalFolder )
  {
    v4 = 0;
    if ( SharedLocalFolder != 122 || a2 )
      goto LABEL_16;
  }
LABEL_7:
  RtlSetLastWin32Error(v6);
  return v4;
}
