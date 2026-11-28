/*
 * XREFs of IppSetAllRouteState @ 0x1C0156590
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C002A650 (IpNlpSuspectPathReachability.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C002D290 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

__int64 __fastcall IppSetAllRouteState(__int64 a1, __int64 a2, const void *a3)
{
  __int64 v3; // rax
  unsigned int LockArray_high; // ebp
  __int64 v7; // r15
  __int64 v8; // rdi
  __int64 **v9; // r14
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 48);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  v8 = *(_QWORD *)v3 + 192LL;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v8, LockArray_high);
  v9 = (__int64 **)(a1 + 8);
  v10 = *v9;
  do
  {
    if ( !a3
      || (*((_BYTE *)v10 + 20) & 1) == 0
      && (v11 = v10[16]) != 0
      && !memcmp((const void *)(v11 + 208), a3, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL)) )
    {
      *((_DWORD *)v10 + 28) = 0;
      *((_DWORD *)v10 + 29) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    }
    v10 = (__int64 *)*v10;
  }
  while ( v10 != (__int64 *)v9 );
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v8 + 8)) + 1LL) << 6) + v8));
  return result;
}
