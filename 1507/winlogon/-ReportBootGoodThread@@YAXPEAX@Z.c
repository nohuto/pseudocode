/*
 * XREFs of ?ReportBootGoodThread@@YAXPEAX@Z @ 0x140027F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall ReportBootGoodThread(LPVOID a1)
{
  return NotifyBootConfigStatus(1);
}
