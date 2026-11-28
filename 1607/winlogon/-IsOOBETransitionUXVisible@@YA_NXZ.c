/*
 * XREFs of ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x14005EB38
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     <none>
 */

bool IsOOBETransitionUXVisible(void)
{
  bool v0; // bl
  HANDLE v1; // rax
  void *v2; // rdi

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"OOBETransitionUXVisibilityEvent");
  v2 = v1;
  if ( v1 )
  {
    v0 = WaitForSingleObject(v1, 0) == 0;
    CloseHandle(v2);
  }
  return v0;
}
