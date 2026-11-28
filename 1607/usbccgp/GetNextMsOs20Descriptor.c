/*
 * XREFs of GetNextMsOs20Descriptor @ 0x1C00100B4
 * Callers:
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C0028F90 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002905C (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029308 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C00055F0 (WPP_RECORDER_SF_dd.c)
 *     EvaluateCurrentState @ 0x1C000F48C (EvaluateCurrentState.c)
 */

char __fastcall GetNextMsOs20Descriptor(unsigned __int64 a1, char **a2)
{
  _WORD *v2; // rbx
  __int16 v6; // ax
  char v7; // si
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // r9
  char *v10; // rcx
  unsigned __int16 v11; // cx

  v2 = *a2;
  if ( !*(_WORD *)*a2 )
    goto LABEL_2;
  v6 = v2[1];
  v7 = 1;
  if ( v6 == 2 )
  {
    if ( *v2 == 8 && v2[3] )
    {
      if ( EvaluateCurrentState() )
      {
        v8 = v2[3];
        if ( v8 < 0xCu )
        {
          v9 = 65;
LABEL_10:
          WPP_RECORDER_SF_dd(
            (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
            3u,
            8u,
            v9,
            (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
            v8,
            12);
          *a2 = 0LL;
          return 0;
        }
      }
LABEL_17:
      v10 = (char *)v2 + (unsigned __int16)v2[3];
      goto LABEL_22;
    }
    goto LABEL_2;
  }
  if ( v6 == 1 )
  {
    if ( *v2 == 8 && v2[3] )
    {
      if ( EvaluateCurrentState() )
      {
        v8 = v2[3];
        if ( v8 < 0xCu )
        {
          v9 = 66;
          goto LABEL_10;
        }
      }
      goto LABEL_17;
    }
LABEL_2:
    *a2 = 0LL;
    return 0;
  }
  if ( EvaluateCurrentState() )
  {
    v11 = *(_WORD *)*a2;
    if ( v11 < 4u )
    {
      WPP_RECORDER_SF_dd(
        (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
        3u,
        8u,
        0x43u,
        (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
        v11,
        4);
LABEL_25:
      v7 = 0;
      goto LABEL_26;
    }
  }
  v10 = &(*a2)[*(unsigned __int16 *)*a2];
LABEL_22:
  if ( v10 != (char *)a1 )
  {
    if ( (unsigned __int64)v10 <= a1 && (unsigned __int64)(v10 + 4) <= a1 )
    {
      *a2 = v10;
      return v7;
    }
    goto LABEL_25;
  }
LABEL_26:
  *a2 = 0LL;
  return v7;
}
