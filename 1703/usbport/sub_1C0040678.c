/*
 * XREFs of sub_1C0040678 @ 0x1C0040678
 * Callers:
 *     sub_1C001F760 @ 0x1C001F760 (sub_1C001F760.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

char __fastcall sub_1C0040678(__int64 a1)
{
  ULONG_PTR v1; // rbx
  signed __int32 v2; // eax

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = _InterlockedIncrement((volatile signed __int32 *)(v1 + 1880));
  if ( !v2 || (LOBYTE(v2) = KeInsertQueueDpc((PRKDPC)(v1 + 4720), 0LL, (PVOID)1), !(_BYTE)v2) )
    _InterlockedDecrement((volatile signed __int32 *)(v1 + 1880));
  return v2;
}
