/*
 * XREFs of ?s_ServiceCallback@TDLCrashDetector@@CAXKPEAX@Z @ 0x1801A5540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TDLCrashDetector::s_ServiceCallback(int a1, PVOID a2)
{
  if ( a1 == 1 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)a2 + 24LL))(a2);
}
