/*
 * XREFs of sub_1803B2A44 @ 0x1803B2A44
 * Callers:
 *     Function @ 0x1803B2E20 (Function.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803B2A44(__int64 a1, __int64 a2)
{
  char v2; // si

  v2 = 0;
  if ( *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4)
    && *(_DWORD *)a1 == *(_DWORD *)a2
    && *(_DWORD *)(a1 + 8) == *(_DWORD *)(a2 + 8)
    && *(_DWORD *)(a1 + 12) == *(_DWORD *)(a2 + 12)
    && !CompareFileTime((const FILETIME *)(a1 + 16), (const FILETIME *)(a2 + 16)) )
  {
    return StrCmpW((PCWSTR)(a1 + 24), (PCWSTR)(a2 + 24)) == 0;
  }
  return v2;
}
