/*
 * XREFs of UuidCreateSequential @ 0x180080970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall UuidCreateSequential(UUID *Uuid)
{
  *(_QWORD *)&Uuid->Data1 = 0LL;
  *(_QWORD *)Uuid->Data4 = 0LL;
  return 14;
}
