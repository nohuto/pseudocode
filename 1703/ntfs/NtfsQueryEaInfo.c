/*
 * XREFs of NtfsQueryEaInfo @ 0x1C0110068
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsQueryEaInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  size_t v9; // [rsp+40h] [rbp-88h]
  _QWORD v10[12]; // [rsp+60h] [rbp-68h] BYREF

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
      if ( NtfsLookupInFileRecord(a1, v6, (_DWORD *)(v6 + 8), 208, 0LL, 0LL, 0, 0LL, v9, (__int64)v10) )
      {
        v8 = *(unsigned __int16 *)(v10[0] + 20LL);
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
