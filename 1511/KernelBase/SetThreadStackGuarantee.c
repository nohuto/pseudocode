/*
 * XREFs of SetThreadStackGuarantee @ 0x180064690
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadStackGuarantee(PULONG StackSizeInBytes)
{
  struct _TEB *v1; // rbx
  ULONG_PTR v3; // rcx
  void *v4; // rsi
  __int64 v5; // rdi
  ULONG_PTR GuaranteedStackBytes; // rdx
  __int64 v7; // r8
  ULONG_PTR v8; // rdx
  unsigned __int64 DeallocationStack; // r9
  NTSTATUS v10; // eax
  NTSTATUS v12; // ecx
  ULONG AllocationType; // [rsp+20h] [rbp-10h] BYREF
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+0h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+8h] BYREF

  v1 = NtCurrentTeb();
  if ( !v1->LockCount )
  {
    v3 = *StackSizeInBytes;
    v4 = 0LL;
    v5 = (unsigned int)PageSize;
    RegionSize = v3;
    GuaranteedStackBytes = v1->GuaranteedStackBytes;
    *StackSizeInBytes = GuaranteedStackBytes;
    if ( !v3 || v3 <= GuaranteedStackBytes )
      return 1;
    v7 = ~(v5 - 1);
    v8 = v7 & (v3 + 2 * v5 - 1);
    if ( v8 >= v3 )
    {
      if ( v8 < 3 * v5 )
        v8 = 3 * v5;
      RegionSize = v8;
      BaseAddress = (char *)v1->NtTib.StackLimit - v8;
      DeallocationStack = (unsigned __int64)v1->DeallocationStack;
      if ( (unsigned __int64)BaseAddress > DeallocationStack )
        goto LABEL_8;
      if ( v8 < ((unsigned __int64)&AllocationType & v7) - DeallocationStack )
      {
        BaseAddress = (PVOID)(DeallocationStack + v5);
        v4 = (void *)(DeallocationStack + v5 + v8);
LABEL_8:
        v10 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 0x104u);
        if ( v10 >= 0 )
        {
          v1->GuaranteedStackBytes = RegionSize - v5;
          if ( v4 )
            v1->NtTib.StackLimit = v4;
          return 1;
        }
        v12 = v10;
        goto LABEL_16;
      }
    }
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v12 = -1073741637;
LABEL_16:
  BaseSetLastNTError(v12);
  return 0;
}
