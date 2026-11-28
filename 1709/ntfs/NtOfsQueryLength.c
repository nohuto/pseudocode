/*
 * XREFs of NtOfsQueryLength @ 0x1C011B5BC
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011A920 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsQueryLength(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbx

  v1 = a1 + 144;
  v3 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
  v4 = *(_QWORD *)(a1 + 32);
  FsRtlReleaseHeaderMutex(v3, v1);
  return v4;
}
