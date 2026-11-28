/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800773E4
 * Callers:
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180077350 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonImplementType<__int64>::GetUnchecked(__int64 a1)
{
  unsigned __int64 v1; // rax

  v1 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
  switch ( *(_DWORD *)(a1 + 8) )
  {
    case 1:
      return *(char *)(a1 + 4 * v1);
    case 2:
      return *(__int16 *)(a1 + 4 * v1);
    case 4:
      return *(int *)(a1 + 4 * v1);
    case 8:
      return *(_QWORD *)(a1 + 4 * v1);
  }
  return 0LL;
}
