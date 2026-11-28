/*
 * XREFs of NtfsFillMdl @ 0x1C001CE6C
 * Callers:
 *     NtfsFinishBuffers @ 0x1C001BEF0 (NtfsFinishBuffers.c)
 *     NtfsFillIrpBuffer @ 0x1C00223B0 (NtfsFillIrpBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C003C3C0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003C43C (NtfsReservedUnmapBuffer.c)
 */

char *__fastcall NtfsFillMdl(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // r15
  size_t v6; // r14
  __int64 v8; // r13
  unsigned int v9; // edi
  char *result; // rax
  int v11; // eax
  void *v12; // rax
  size_t v13; // r8
  __int64 v14; // [rsp+50h] [rbp-88h] BYREF
  int v15; // [rsp+58h] [rbp-80h]
  __int64 v16; // [rsp+70h] [rbp-68h]
  __int64 v17; // [rsp+78h] [rbp-60h]

  v5 = a4;
  v6 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = a3;
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
    result = *(char **)(a2 + 24);
  else
    result = (char *)MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( result )
    return (char *)memset(&result[v5], a5, v6);
  v14 = 0LL;
  v15 = 64;
  v16 = 0LL;
  v17 = 0x2000LL;
  while ( v9 )
  {
    v11 = v9;
    if ( v9 > 0x1000 )
      v11 = 4096;
    v12 = (void *)NtfsReservedMapBuffer(v8 + 5488, a2, &v14, (unsigned int)v6 + (_DWORD)v5 - v9, v11);
    v13 = v9;
    if ( v9 > 0x1000 )
      v13 = 4096LL;
    memset(v12, a5, v13);
    NtfsReservedUnmapBuffer(v8 + 5488, &v14);
    result = (char *)v9;
    v9 -= 4096;
    if ( (unsigned int)result < 0x1000 )
      v9 = 0;
  }
  return result;
}
