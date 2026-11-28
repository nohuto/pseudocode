/*
 * XREFs of PartitionOverlapCount @ 0x1C0001FF0
 * Callers:
 *     PartitionIo @ 0x1C0001C40 (PartitionIo.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0007E48 (EvaluateCurrentState.c)
 */

__int64 __fastcall PartitionOverlapCount(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ecx
  int v6; // ecx

  v5 = a1 - 1;
  if ( !v5 )
    return 3221225485LL;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 2 )
      return 3221225485LL;
    return 0LL;
  }
  else
  {
    if ( !*(_DWORD *)(a5 + 16) )
      *(_QWORD *)(a5 + 24) = a4 + *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16);
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_826691899_63442834_FeatureDescriptorDetails)
      && *(_DWORD *)(a5 + 16) == -1 )
    {
      return 3221225485LL;
    }
    else
    {
      ++*(_DWORD *)(a5 + 16);
      return 0LL;
    }
  }
}
