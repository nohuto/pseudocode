/*
 * XREFs of GetSerializedAtomBytes @ 0x18006E170
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x18001297C (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetSerializedAtomBytes(_RTL_SRWLOCK *a1, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int v4; // edi
  ULONG SerializedBytes; // eax
  ULONG v6; // ebx

  v4 = 1;
  if ( !a1 )
  {
    v6 = 6;
    goto LABEL_12;
  }
  if ( !a3 )
    goto LABEL_11;
  if ( *a3 )
  {
    if ( a2 )
    {
LABEL_10:
      if ( *a3 )
        goto LABEL_5;
    }
LABEL_11:
    v6 = 87;
LABEL_12:
    v4 = 0;
LABEL_14:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetSerializedAtomBytes", v6);
    goto LABEL_8;
  }
  if ( a2 )
    goto LABEL_10;
LABEL_5:
  SerializedBytes = StateAtom::GetSerializedBytes(a1, a2, a3);
  v6 = SerializedBytes;
  if ( SerializedBytes )
  {
    v4 = 0;
    if ( SerializedBytes != 122 || a2 )
      goto LABEL_14;
  }
LABEL_8:
  RtlSetLastWin32Error(v6);
  return v4;
}
