/*
 * XREFs of ?Read@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x18008C010
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x18008622C (-MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Read(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v7; // r9
  unsigned __int64 v8; // rcx
  const void *v9; // r9
  unsigned __int64 v10; // rdx
  unsigned int v11; // ebx

  if ( a4 )
    *a4 = 0;
  v7 = *((_QWORD *)this + 1);
  v8 = *((_QWORD *)this + 3);
  v9 = (const void *)(v8 + v7);
  v10 = *((_QWORD *)this + 2);
  if ( v8 < v10 )
    v11 = v10 - v8;
  else
    v11 = 0;
  if ( a3 < ((v10 - v8) & -(__int64)(v8 < v10)) )
    v11 = a3;
  if ( !v11 )
    return 1LL;
  memcpy_0(a2, v9, v11);
  *((_QWORD *)this + 3) += v11;
  if ( a4 )
    *a4 = v11;
  return 0LL;
}
