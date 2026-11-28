/*
 * XREFs of NtfsSyncLinkShareAccess @ 0x1C00AB7C8
 * Callers:
 *     NtfsCheckShareAccess @ 0x1C00A9AFC (NtfsCheckShareAccess.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsRemoveShareAccess @ 0x1C0168364 (NtfsRemoveShareAccess.c)
 *     NtfsUpdateShareAccess @ 0x1C01BCCFC (NtfsUpdateShareAccess.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsSyncLinkShareAccess(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  char v4; // cl
  char v5; // r8
  _DWORD *v6; // r11
  __int64 v7; // rdx

  result = *(_QWORD *)(a1 + 216);
  v3 = a2;
  LOBYTE(a2) = 2;
  v4 = *(_BYTE *)(result + 65) & 3;
  if ( v4 == 2 )
  {
    LOBYTE(a2) = 1;
  }
  else if ( v4 != 1 )
  {
    return result;
  }
  result = NtfsLookupLcbByFlags(v3, a2);
  v7 = result;
  if ( result )
  {
    if ( v5 )
    {
      v6[9] = *(_DWORD *)(result + 36);
      v6[10] = *(_DWORD *)(result + 40);
      result = *(unsigned int *)(result + 44);
      v6[11] = result;
    }
    else
    {
      *(_DWORD *)(result + 36) = v6[9];
      *(_DWORD *)(result + 40) = v6[10];
      result = (unsigned int)v6[11];
      *(_DWORD *)(v7 + 44) = result;
    }
  }
  return result;
}
