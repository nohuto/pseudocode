/*
 * XREFs of ?Read@CMemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x18007E820
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?MapAccessExceptionFilter@CMemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x1800C5318 (-MapAccessExceptionFilter@CMemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMemoryMappedStream::Read(
        Microsoft::Diagnostics::CMemoryMappedStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  const void *v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx

  if ( a4 )
    *a4 = 0;
  v7 = *((_QWORD *)this + 2);
  v8 = *((_QWORD *)this + 4);
  v9 = (const void *)(v8 + v7);
  v10 = *((_QWORD *)this + 3);
  if ( v8 >= v10 )
    v11 = 0LL;
  else
    v11 = v10 - v8;
  if ( a3 < v11 )
    LODWORD(v11) = a3;
  if ( !(_DWORD)v11 )
    return 1LL;
  memcpy_0(a2, v9, (unsigned int)v11);
  *((_QWORD *)this + 4) += (unsigned int)v11;
  if ( a4 )
    *a4 = v11;
  return 0LL;
}
