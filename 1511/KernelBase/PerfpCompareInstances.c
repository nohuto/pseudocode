/*
 * XREFs of PerfpCompareInstances @ 0x180070B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpCompareInstances(_RTL_AVL_TABLE *a1, __int64 *a2, PVOID a3)
{
  __int64 v3; // rcx
  unsigned int v4; // eax
  __int64 result; // rax
  int v6; // ecx

  v3 = *a2;
  if ( (*(_BYTE *)(*a2 + 32) & 2) != 0 || (*(_BYTE *)(*(_QWORD *)a3 + 32LL) & 2) != 0 )
    goto LABEL_7;
  v4 = *(_DWORD *)(*(_QWORD *)a3 + 76LL);
  if ( *(_DWORD *)(v3 + 76) < v4 )
    return 0LL;
  if ( *(_DWORD *)(v3 + 76) > v4 )
    return 1LL;
LABEL_7:
  v6 = _wcsicmp(*(const wchar_t **)(v3 + 40), *(const wchar_t **)(*(_QWORD *)a3 + 40LL));
  result = 0LL;
  if ( v6 >= 0 )
  {
    LOBYTE(result) = v6 <= 0;
    return (unsigned int)(result + 1);
  }
  return result;
}
