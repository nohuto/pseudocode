/*
 * XREFs of NtfsFillBasicInfo @ 0x1C000EBC0
 * Callers:
 *     NtfsQueryBasicInfo @ 0x1C00CCEC0 (NtfsQueryBasicInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C00FE6E0 (NtfsFastQueryBasicInfo.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C00FFFE8 (NtfsAddFileEntryToBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFillBasicInfo(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v6; // ecx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  a1[1] = *(_QWORD *)(a2 + 176);
  *a1 = *(_QWORD *)a4;
  a1[2] = *(_QWORD *)(a4 + 8);
  result = *(_QWORD *)(a4 + 16);
  a1[3] = result;
  v6 = *(_DWORD *)(a4 + 48) & 0x2B4B7;
  *((_DWORD *)a1 + 8) = v6;
  if ( *(__int16 *)(a3 + 444) < 0 )
    *((_DWORD *)a1 + 8) = v6 | 0x200;
  if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 )
    *((_DWORD *)a1 + 8) |= 0x4000u;
  if ( (*(_DWORD *)(a3 + 496) & 0x100) != 0 )
    *((_DWORD *)a1 + 8) |= 0x100u;
  if ( *(_DWORD *)(a3 + 240) != 160 )
  {
    result = *(unsigned __int8 *)(a3 + 444);
    if ( !(_BYTE)result )
      goto LABEL_9;
LABEL_13:
    *((_DWORD *)a1 + 8) |= 0x800u;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(a4 + 48) & 0x30000000) != 0 )
  {
    *((_DWORD *)a1 + 8) |= 0x10u;
    *((_DWORD *)a1 + 8) |= *(_DWORD *)(a4 + 48) & 0x800;
    goto LABEL_9;
  }
  result = *(unsigned __int8 *)(a3 + 444);
  if ( (_BYTE)result )
    goto LABEL_13;
LABEL_9:
  if ( !*((_DWORD *)a1 + 8) )
    *((_DWORD *)a1 + 8) = 128;
  return result;
}
