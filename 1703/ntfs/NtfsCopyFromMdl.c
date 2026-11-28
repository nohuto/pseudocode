/*
 * XREFs of NtfsCopyFromMdl @ 0x1C0001ABC
 * Callers:
 *     NtfsPrepareSparseWriteBuffer @ 0x1C0001A1C (NtfsPrepareSparseWriteBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsReservedMapBuffer @ 0x1C003C3C0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003C43C (NtfsReservedUnmapBuffer.c)
 */

char *__fastcall NtfsCopyFromMdl(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char *a5)
{
  __int64 v5; // r12
  size_t v6; // r14
  __int64 v8; // rcx
  unsigned int v9; // edi
  char *result; // rax
  int v11; // eax
  __int64 v12; // r13
  const void *v13; // rax
  size_t v14; // r8
  __int64 v15; // [rsp+38h] [rbp-A0h]
  __int64 v16; // [rsp+50h] [rbp-88h] BYREF
  int v17; // [rsp+58h] [rbp-80h]
  __int64 v18; // [rsp+70h] [rbp-68h]
  __int64 v19; // [rsp+78h] [rbp-60h]

  v5 = a4;
  v6 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v15 = v8;
  v9 = a3;
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    result = *(char **)(a2 + 24);
  }
  else
  {
    result = (char *)MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
    v8 = v15;
  }
  if ( result )
    return (char *)memmove(a5, &result[v5], v6);
  v16 = 0LL;
  v17 = 64;
  v18 = 0LL;
  v19 = 0x2000LL;
  while ( v9 )
  {
    v11 = v9;
    if ( v9 > 0x1000 )
      v11 = 4096;
    v12 = v8 + 5488;
    v13 = (const void *)NtfsReservedMapBuffer(v8 + 5488, a2, &v16, (unsigned int)v6 + (_DWORD)v5 - v9, v11);
    v14 = v9;
    if ( v9 > 0x1000 )
      v14 = 4096LL;
    memmove(&a5[(unsigned int)v6 - v9], v13, v14);
    NtfsReservedUnmapBuffer(v12, &v16);
    result = (char *)v9;
    v9 -= 4096;
    if ( (unsigned int)result < 0x1000 )
      v9 = 0;
    v8 = v15;
  }
  return result;
}
