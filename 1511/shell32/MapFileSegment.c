/*
 * XREFs of MapFileSegment @ 0x180223024
 * Callers:
 *     GetExeTypeFromExeFile @ 0x180222DB4 (GetExeTypeFromExeFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapFileSegment(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // edx
  DWORD v7; // esi
  __int64 v8; // r14
  DWORD v9; // edi
  const void *v10; // rcx

  v5 = *(_DWORD *)(a1 + 28);
  v6 = a2 % v5;
  v7 = a2 - v6;
  v8 = v6;
  v9 = v6 + a3;
  if ( v6 + a3 < v5 && v9 + v7 < *(_DWORD *)(a1 + 16) )
  {
    v9 = *(_DWORD *)(a1 + 16) - v7;
    if ( v5 < v9 )
      v9 = v5;
  }
  v10 = *(const void **)(a1 + 8);
  if ( !v10 || *(_DWORD *)(a1 + 20) != v7 || *(_DWORD *)(a1 + 24) < v9 )
  {
    *(_DWORD *)(a1 + 20) = v7;
    *(_DWORD *)(a1 + 24) = v9;
    if ( v10 )
      UnmapViewOfFile(v10);
    if ( v9 )
      *(_QWORD *)(a1 + 8) = MapViewOfFile(*(HANDLE *)a1, 4u, 0, v7, v9);
    else
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 8) )
    return *(_QWORD *)(a1 + 8) + v8;
  else
    return 0LL;
}
