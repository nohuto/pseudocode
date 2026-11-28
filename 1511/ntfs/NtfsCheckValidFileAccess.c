/*
 * XREFs of NtfsCheckValidFileAccess @ 0x1C0104BA0
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsCheckValidFileAccess(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  int v4; // eax
  __int64 v5; // r11
  char v7; // r10
  unsigned int v8; // eax
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // eax
  int v13; // edx
  bool result; // al

  v4 = *(unsigned __int8 *)(a2 + 19);
  v5 = *(_QWORD *)(a1 + 88);
  v7 = 0;
  if ( (v4 & 0xFFFFFFFA) == 0 && v4 != 1 )
    return 0;
  v8 = *(_DWORD *)(a1 + 8);
  if ( v8 <= 0xF )
  {
    v9 = 61892;
    if ( _bittest(&v9, v8) )
      return 0;
  }
  v10 = *(_QWORD *)(a1 + 280);
  if ( (!v10
     || !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 4, 4)
     || (*(_DWORD *)(a1 + 4) & 0x20000) == 0)
    && (*(_DWORD *)(a1 + 4) & 0x8000) == 0 )
  {
    v11 = *(_QWORD *)(v5 + 5704);
    if ( !v11 || a1 != *(_QWORD *)(v11 + 168) )
    {
      v12 = *(_DWORD *)(a1 + 8);
      if ( v12 >= 0x10 )
      {
        v13 = 0;
        goto LABEL_14;
      }
      if ( v12 == 11 )
      {
        v13 = -1966209;
        if ( !a3 )
          v13 = -1966210;
        goto LABEL_14;
      }
    }
  }
  v7 = 1;
  v13 = -1048705;
LABEL_14:
  result = (v13 & *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL)) == 0;
  if ( v7 )
  {
    if ( (v13 & *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL)) == 0 )
      *a4 |= 0x2000u;
  }
  return result;
}
