/*
 * XREFs of NtOfsQueryLength @ 0x1C00EDC14
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00ED1E4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsReadEfsData @ 0x1C01F0234 (EfsReadEfsData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsQueryLength(__int64 a1)
{
  __int64 v2; // rbx

  FsRtlAcquireHeaderMutex(a1 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  v2 = *(_QWORD *)(a1 + 32);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  FsRtlReleaseHeaderMutex(a1 + 104);
  return v2;
}
