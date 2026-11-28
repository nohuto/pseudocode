/*
 * XREFs of BaseFormatObjectAttributes @ 0x18001CB20
 * Callers:
 *     CreateFileMappingNumaW @ 0x18001AFA0 (CreateFileMappingNumaW.c)
 *     CreateMutexW @ 0x18001C190 (CreateMutexW.c)
 *     CreateRemoteThreadEx @ 0x180022810 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x18003D060 (CreateProcessInternalW.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     CreateEventW @ 0x180053310 (CreateEventW.c)
 *     CreateSemaphoreExW @ 0x18005A860 (CreateSemaphoreExW.c)
 *     CreateEventExW @ 0x18005C190 (CreateEventExW.c)
 *     CreateWaitableTimerExW @ 0x18005E7F0 (CreateWaitableTimerExW.c)
 *     CreatePrivateNamespaceW @ 0x180065A50 (CreatePrivateNamespaceW.c)
 *     OpenFileMappingW @ 0x180071E00 (OpenFileMappingW.c)
 *     CreateMutexExW @ 0x1800726D0 (CreateMutexExW.c)
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x18001CBE0 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x18001CD10 (BaseGetNamedObjectDirectory.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  int v8; // edi
  __int64 v9; // rbp
  __int64 v10; // rax
  void (__fastcall *v11)(__int64); // rdi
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
      return 0LL;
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
  if ( (int)result >= 0 )
  {
    v10 = v12;
    v8 |= 0x80u;
LABEL_10:
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_DWORD *)(a1 + 24) = v8;
    v11 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
    *(_DWORD *)a1 = 48;
    *(_QWORD *)(a1 + 8) = v10;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 32) = v9;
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
