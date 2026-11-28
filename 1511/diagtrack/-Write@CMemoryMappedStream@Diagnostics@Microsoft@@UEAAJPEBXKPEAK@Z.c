/*
 * XREFs of ?Write@CMemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18007E920
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?MapAccessExceptionFilter@CMemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x1800C5318 (-MapAccessExceptionFilter@CMemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMemoryMappedStream::Write(
        Microsoft::Diagnostics::CMemoryMappedStream *this,
        const void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  void *v8; // r9
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx

  if ( a4 )
    *a4 = 0;
  v6 = *((_QWORD *)this + 2);
  v7 = *((_QWORD *)this + 4);
  v8 = (void *)(v7 + v6);
  v9 = *((_QWORD *)this + 3);
  if ( v7 >= v9 )
    v10 = 0LL;
  else
    v10 = v9 - v7;
  if ( a3 < v10 )
    LODWORD(v10) = a3;
  if ( !(_DWORD)v10 )
    return 1LL;
  memcpy_0(v8, a2, (unsigned int)v10);
  *((_QWORD *)this + 4) += (unsigned int)v10;
  if ( a4 )
    *a4 = v10;
  return 0LL;
}
