/*
 * XREFs of ?Log_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800B6AC8
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008474 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatusMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800B6DA8 (-ReportFailure_NtStatusMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_NtStatusMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)a4;
  wil::details::ReportFailure_NtStatusMsg(this, a2);
  return v6;
}
