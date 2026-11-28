/*
 * XREFs of IsDirectXAppRunningFullScreen @ 0x18057699C
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x18034C970 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     WaitForSingleObject_0 @ 0x1801AB5BC (WaitForSingleObject_0.c)
 *     ReleaseMutex_0 @ 0x1801AB5C8 (ReleaseMutex_0.c)
 *     CloseHandle_0 @ 0x1801AB6BC (CloseHandle_0.c)
 *     OpenMutexW_0 @ 0x1801CE552 (OpenMutexW_0.c)
 *     _TestExclusiveModeMutex @ 0x18057692C (_TestExclusiveModeMutex.c)
 */

_BOOL8 IsDirectXAppRunningFullScreen()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW_0(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject_0(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = TestExclusiveModeMutex();
      ReleaseMutex_0(v2);
    }
    CloseHandle_0(v2);
  }
  return v0;
}
