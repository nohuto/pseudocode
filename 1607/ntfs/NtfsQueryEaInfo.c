/*
 * XREFs of NtfsQueryEaInfo @ 0x1C010B1B8
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 */

void __fastcall NtfsQueryEaInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  size_t v9; // [rsp+40h] [rbp-88h]
  __int64 v10[12]; // [rsp+60h] [rbp-68h] BYREF

  v6 = *(_QWORD *)(a2 + 168);
  *a3 = 0;
  *a4 -= 4;
  if ( (*(_DWORD *)(v6 + 160) & 0x400) != 0 )
  {
    *a3 = 0;
    if ( (*(_DWORD *)(v6 + 160) & 0x40000) != 0 )
    {
      memset(v10, 0, 0x58uLL);
      LODWORD(v9) = 0;
      if ( NtfsLookupInFileRecord(a1, v6, (_DWORD *)(v6 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, v9, (__int64)v10) )
      {
        v8 = *(unsigned __int16 *)(v10[0] + 20);
        if ( *(_DWORD *)(v8 + v10[0] + 4) )
          *a3 = *(unsigned __int16 *)(v8 + v10[0]) + 4;
      }
      NtfsCleanupAttributeContext(v8, v10);
    }
  }
  else
  {
    v7 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 164LL);
    *a3 = v7;
    if ( v7 )
      *a3 = v7 + 4;
  }
}
