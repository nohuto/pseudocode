/*
 * XREFs of USBPORT_IoctlRecordRhFailure @ 0x1C003D174
 * Callers:
 *     USBPORT_Dispatch @ 0x1C001FCA0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 */

__int64 __fastcall USBPORT_IoctlRecordRhFailure(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v6; // r8
  unsigned int *v7; // rsi
  __int64 v8; // rcx
  void **v9; // rbx
  size_t v10; // rdi
  POOL_TYPE v11; // ecx
  PVOID PoolWithTag; // rax
  PVOID v13; // rbp
  __int64 result; // rax
  __int64 v15; // r8
  __int64 v16; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a2 + 64);
  v7 = *(unsigned int **)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1145464946;
    *(_QWORD *)(v8 + 8) = v7;
  }
  v9 = (void **)(v3 + 1104);
  if ( *(_QWORD *)(v3 + 1104) || (v10 = *v7, !(_DWORD)v10) )
  {
    result = 3221225485LL;
  }
  else
  {
    v11 = ExDefaultNonPagedPoolType;
    if ( v9 )
    {
      *v9 = 0LL;
      PoolWithTag = ExAllocatePoolWithTag(v11, (unsigned int)v10, 0x70627375u);
      v13 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, (unsigned int)v10);
        *v9 = v13;
      }
    }
    if ( *v9 )
    {
      memmove(*v9, v7, v10);
      result = 0LL;
    }
    else
    {
      result = 3221225626LL;
    }
  }
  v15 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1145464946;
    *(_QWORD *)(v16 + 8) = v7;
    *(_QWORD *)(v16 + 16) = (int)result;
    *(_QWORD *)(v16 + 24) = 2LL;
  }
  return result;
}
