/*
 * XREFs of IPSecUninitializePacketBatchQueue @ 0x1C018A84C
 * Callers:
 *     IPSecDestroySa @ 0x1C02298D0 (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C0149538 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketBatchQueue(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 976);
  result = LwUninitializeQueue(*(_BYTE **)v1);
  *(_DWORD *)(v1 + 12) = 1;
  *(_QWORD *)(a1 + 976) = 0LL;
  return result;
}
