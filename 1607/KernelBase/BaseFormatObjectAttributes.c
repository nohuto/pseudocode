/*
 * XREFs of BaseFormatObjectAttributes @ 0x180030690
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 *     CreateMutexW @ 0x18002F330 (CreateMutexW.c)
 *     OpenFileMappingW @ 0x180030A50 (OpenFileMappingW.c)
 *     CreateEventExW @ 0x180030BF0 (CreateEventExW.c)
 *     CreateSemaphoreExW @ 0x180031C50 (CreateSemaphoreExW.c)
 *     CreateEventA @ 0x18004B690 (CreateEventA.c)
 *     CreateMutexExW @ 0x180057520 (CreateMutexExW.c)
 *     CreateEventW @ 0x180057E80 (CreateEventW.c)
 *     CreateFileMappingNumaW @ 0x1800586E0 (CreateFileMappingNumaW.c)
 *     CreateRemoteThreadEx @ 0x18005C7D0 (CreateRemoteThreadEx.c)
 *     CreateWaitableTimerExW @ 0x1800611D0 (CreateWaitableTimerExW.c)
 *     CreatePrivateNamespaceW @ 0x180068CF0 (CreatePrivateNamespaceW.c)
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x18002F480 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x18002F5A0 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  NTSTATUS result; // eax
  int v8; // edi
  __int64 v9; // rbp
  __int64 v10; // rax
  void (__fastcall *v11)(__int64); // rax
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v8 = *(_DWORD *)(a2 + 16) != 0 ? 2 : 0;
  }
  else
  {
    if ( !a3 )
    {
      *a4 = 0LL;
      return 0;
    }
    v8 = 0;
    v9 = 0LL;
  }
  if ( !a3 )
  {
    v10 = 0LL;
    goto LABEL_10;
  }
  result = BaseGetNamedObjectDirectory(&v12);
  if ( result >= 0 )
  {
    v10 = v12;
    v8 |= 0x80u;
LABEL_10:
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 8) = v10;
    v11 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
    *(_DWORD *)a1 = 48;
    *(_DWORD *)(a1 + 24) = v8;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 32) = v9;
    if ( v11 )
    {
      if ( v11 == BasepAdjustObjectAttributesForPrivateNamespace )
        BasepAdjustObjectAttributesForPrivateNamespace(a1);
      else
        v11(a1);
    }
    *a4 = a1;
    return 0;
  }
  return result;
}
