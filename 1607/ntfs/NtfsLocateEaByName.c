/*
 * XREFs of NtfsLocateEaByName @ 0x1C00AD398
 * Callers:
 *     NtfsQueryEaUserEaList @ 0x1C00AD104 (NtfsQueryEaUserEaList.c)
 *     NtfsBuildEaList @ 0x1C010109C (NtfsBuildEaList.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, ULONG *a4)
{
  unsigned __int64 v4; // rsi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  ULONG v12; // edx
  unsigned int v13; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  ULONG pulResult; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2;
  if ( !a1 )
    return 0;
  *a4 = 0;
  while ( 1 )
  {
    v9 = a1 + *a4;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4235710778_61359073_FeatureDescriptorDetails) )
    {
      v10 = *a4;
      if ( v10 + 9 > v4 )
        return 0;
      v11 = *(unsigned __int8 *)(v9 + 5);
      if ( v10 + (unsigned __int64)*(unsigned __int16 *)(v9 + 6) + v11 + 9 > v4 )
        return 0;
      DestinationString.MaximumLength = *(unsigned __int8 *)(v9 + 5);
      DestinationString.Length = v11;
      DestinationString.Buffer = (PCHAR)(v9 + 8);
    }
    else
    {
      RtlInitString(&DestinationString, (PCSZ)(v9 + 8));
    }
    if ( !RtlCompareString(a3, &DestinationString, 1u) )
      break;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4235710778_61359073_FeatureDescriptorDetails) )
    {
      v12 = *(_DWORD *)v9;
      if ( !*(_DWORD *)v9 )
        v12 = (*(unsigned __int16 *)(v9 + 6) + *(unsigned __int8 *)(v9 + 5) + 12) & 0xFFFFFFFC;
      if ( RtlULongAdd(*a4, v12, &pulResult) < 0 )
        return 0;
      *a4 = pulResult;
    }
    else
    {
      v13 = *(_DWORD *)v9;
      if ( !*(_DWORD *)v9 )
        v13 = (*(unsigned __int16 *)(v9 + 6) + *(unsigned __int8 *)(v9 + 5) + 12) & 0xFFFFFFFC;
      *a4 += v13;
    }
    if ( *a4 >= (unsigned int)v4 )
      return 0;
  }
  return 1;
}
