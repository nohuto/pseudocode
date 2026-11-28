/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x180087BA4
 * Callers:
 *     _lambda_933e2d0228dc168c202ccb93474ffca2_::operator() @ 0x1800B9F1C (_lambda_933e2d0228dc168c202ccb93474ffca2_--operator().c)
 *     DllMain @ 0x1800BAE7C (DllMain.c)
 * Callees:
 *     <none>
 */

void MarkDiagTrackInactive(void)
{
  HANDLE v0; // rcx

  v0 = hObject;
  if ( hObject )
  {
    hObject = 0LL;
    CloseHandle(v0);
  }
}
