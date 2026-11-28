/*
 * XREFs of NtOfsQueryLength @ 0x1C011B400
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00E9090 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsReadEfsData @ 0x1C0212F20 (EfsReadEfsData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsQueryLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx

  v3 = a1 + 144;
  v5 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144, a3);
  v6 = *(_QWORD *)(a1 + 32);
  FsRtlReleaseHeaderMutex(v5, v3);
  return v6;
}
