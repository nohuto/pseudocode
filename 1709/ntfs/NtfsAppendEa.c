/*
 * XREFs of NtfsAppendEa @ 0x1C00AE5A4
 * Callers:
 *     NtfsBuildEaList @ 0x1C00AE404 (NtfsBuildEaList.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall NtfsAppendEa(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  int v7; // ecx
  CHAR *v8; // rbx
  USHORT v9; // ax
  __int64 result; // rax
  unsigned int v11; // ebx
  char *PoolWithTag; // rbp
  void *v13; // rcx
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_DWORD *)a3;
  if ( !*(_DWORD *)a3 )
    v4 = (*(unsigned __int16 *)(a3 + 6) + *(unsigned __int8 *)(a3 + 5) + 12) & 0xFFFFFFFC;
  v7 = *(_DWORD *)(a2 + 8);
  if ( v7 + v4 > *(_DWORD *)(a2 + 12) )
  {
    v11 = *(_DWORD *)(a4 + 476) & (v4 + v7 + *(_DWORD *)(a4 + 472));
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x4546744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 16), *(unsigned int *)(a2 + 12));
    memset(&PoolWithTag[*(unsigned int *)(a2 + 12)], 0, v11 - *(_DWORD *)(a2 + 12));
    v13 = *(void **)(a2 + 16);
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    *(_QWORD *)(a2 + 16) = PoolWithTag;
    *(_DWORD *)(a2 + 12) = v11;
  }
  if ( *(char *)(a3 + 4) < 0 )
    ++*(_WORD *)(a2 + 4);
  v8 = (CHAR *)(*(_QWORD *)(a2 + 16) + *(unsigned int *)(a2 + 8));
  memmove(v8, (const void *)a3, v4);
  v9 = (unsigned __int8)v8[5];
  *(_DWORD *)v8 = v4;
  DestinationString.Length = v9;
  DestinationString.MaximumLength = v9;
  DestinationString.Buffer = v8 + 8;
  RtlUpperString(&DestinationString, &DestinationString);
  *(_DWORD *)(a2 + 8) += v4;
  result = *(unsigned __int8 *)(a3 + 5);
  *(_DWORD *)a2 += result + *(unsigned __int16 *)(a3 + 6) + 5;
  return result;
}
