/*
 * XREFs of FilterCorruptedModuleException @ 0x180099B08
 * Callers:
 *     MergeLNFixedVerInfo @ 0x180015C1C (MergeLNFixedVerInfo.c)
 *     GetFileVersionInfoExW @ 0x180016420 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180016670 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoByHandle @ 0x180058230 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FilterCorruptedModuleException(int **a1, __int64 a2, unsigned int a3, int *a4)
{
  int *v5; // rdx
  int v6; // r10d
  int v7; // ecx
  __int64 result; // rax

  v5 = *a1;
  v6 = **a1;
  if ( (unsigned int)(v6 + 1073741819) > 1
    || (unsigned int)v5[6] < 2
    || *((_QWORD *)v5 + 4)
    || *((_QWORD *)v5 + 5) - a2 >= (unsigned __int64)a3 )
  {
    return 0LL;
  }
  v7 = 13;
  result = 1LL;
  if ( v6 == -1073741818 )
    v7 = 999;
  *a4 = v7;
  return result;
}
