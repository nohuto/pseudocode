/*
 * XREFs of GetSystemAppDataKey @ 0x1800663F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18002DE5C (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(StateSpace *a1, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  unsigned int v5; // edi
  ULONG SystemAppDataKey; // eax
  ULONG v7; // ebx

  v5 = 1;
  if ( !a1 )
  {
    v7 = 6;
    goto LABEL_11;
  }
  if ( !a4 || *a4 && !a3 )
  {
    v7 = 87;
LABEL_11:
    v5 = 0;
LABEL_13:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetSystemAppDataKey", v7);
    goto LABEL_6;
  }
  SystemAppDataKey = StateSpace::GetSystemAppDataKey(a1, a2, a3, a4);
  v7 = SystemAppDataKey;
  if ( SystemAppDataKey )
  {
    v5 = 0;
    if ( SystemAppDataKey != 122 || a3 )
      goto LABEL_13;
  }
LABEL_6:
  RtlSetLastWin32Error(v7);
  return v5;
}
