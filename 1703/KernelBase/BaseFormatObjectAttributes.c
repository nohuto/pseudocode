/*
 * XREFs of BaseFormatObjectAttributes @ 0x1800383A0
 * Callers:
 *     CreateMutexW @ 0x180037280 (CreateMutexW.c)
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180046A60 (CreateRemoteThreadEx.c)
 *     CreateEventA @ 0x18004F6A0 (CreateEventA.c)
 *     CreateMutexExW @ 0x180059770 (CreateMutexExW.c)
 *     CreateEventW @ 0x1800598E0 (CreateEventW.c)
 *     CreateFileMappingNumaW @ 0x18005C9F0 (CreateFileMappingNumaW.c)
 *     CreateEventExW @ 0x18005E420 (CreateEventExW.c)
 *     CreateSemaphoreExW @ 0x180062490 (CreateSemaphoreExW.c)
 *     OpenFileMappingW @ 0x180062A40 (OpenFileMappingW.c)
 *     CreateWaitableTimerExW @ 0x180062CC0 (CreateWaitableTimerExW.c)
 *     CreatePrivateNamespaceW @ 0x180069EA0 (CreatePrivateNamespaceW.c)
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x180038470 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x180038590 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // edi
  __int64 v8; // rbp
  __int64 result; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int64); // rax
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v7 = *(_DWORD *)(a2 + 16) != 0 ? 2 : 0;
  }
  else
  {
    if ( !a3 )
    {
      *a4 = 0LL;
      return 0LL;
    }
    v7 = 0;
    v8 = 0LL;
  }
  if ( a3 )
  {
    result = BaseGetNamedObjectDirectory(&v12);
    if ( (int)result < 0 )
      return result;
    v10 = v12;
    v7 |= 0x80u;
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 8) = v10;
  v11 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
  *(_DWORD *)a1 = 48;
  *(_DWORD *)(a1 + 24) = v7;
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
