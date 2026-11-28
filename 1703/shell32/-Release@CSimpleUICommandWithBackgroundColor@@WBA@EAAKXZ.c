/*
 * XREFs of ?Release@CSimpleUICommandWithBackgroundColor@@WBA@EAAKXZ @ 0x1801143E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSimpleUICommandWithBackgroundColor::Release(__int64 a1)
{
  return CSearchStoreCommand::Release((CSearchStoreCommand *)(a1 - 16));
}
