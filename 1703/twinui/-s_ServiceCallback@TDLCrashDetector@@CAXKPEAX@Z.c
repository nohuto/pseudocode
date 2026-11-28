/*
 * XREFs of ?s_ServiceCallback@TDLCrashDetector@@CAXKPEAX@Z @ 0x1800CDB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TDLCrashDetector::s_ServiceCallback(unsigned int notifyFlags, void *callbackContext)
{
  if ( notifyFlags == 1 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)callbackContext + 24LL))(callbackContext);
}
