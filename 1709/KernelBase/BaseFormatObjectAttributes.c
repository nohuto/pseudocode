/*
 * XREFs of BaseFormatObjectAttributes @ 0x180012C50
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     CreateWaitableTimerExW @ 0x180012260 (CreateWaitableTimerExW.c)
 *     CreateRemoteThreadEx @ 0x180012310 (CreateRemoteThreadEx.c)
 *     CreateSemaphoreExW @ 0x180012860 (CreateSemaphoreExW.c)
 *     CreateMutexExW @ 0x180012940 (CreateMutexExW.c)
 *     CreateEventW @ 0x180012F40 (CreateEventW.c)
 *     CreateFileMappingNumaW @ 0x180013180 (CreateFileMappingNumaW.c)
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     CreateEventExW @ 0x180065490 (CreateEventExW.c)
 *     CreatePrivateNamespaceW @ 0x180072D50 (CreatePrivateNamespaceW.c)
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x180012D20 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x180012E40 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rbp
  int v9; // edi
  __int64 v10; // rax
  void (__fastcall *v11)(__int64); // rax
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = *(_DWORD *)(a2 + 16) != 0 ? 2 : 0;
  }
  else
  {
    if ( !a3 )
    {
      *a4 = 0LL;
      return 0LL;
    }
    v9 = 0;
    v8 = 0LL;
  }
  if ( !a3 )
  {
    v10 = 0LL;
    goto LABEL_10;
  }
  result = BaseGetNamedObjectDirectory(&v12);
  if ( (int)result >= 0 )
  {
    v10 = v12;
    v9 |= 0x80u;
LABEL_10:
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 8) = v10;
    v11 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
    *(_DWORD *)a1 = 48;
    *(_DWORD *)(a1 + 24) = v9;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 32) = v8;
    if ( v11 )
    {
      if ( (char *)v11 == (char *)BasepAdjustObjectAttributesForPrivateNamespace )
        BasepAdjustObjectAttributesForPrivateNamespace(a1);
      else
        v11(a1);
    }
    *a4 = a1;
    return 0LL;
  }
  return result;
}
