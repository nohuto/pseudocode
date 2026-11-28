/*
 * XREFs of ExitWindowsDialog @ 0x18026B620
 * Callers:
 *     <none>
 * Callees:
 *     SHTestTokenPrivilegeW @ 0x180282E30 (SHTestTokenPrivilegeW.c)
 */

__int64 __fastcall ExitWindowsDialog(HWND a1, unsigned int a2)
{
  unsigned int v4; // r8d
  int v5; // edx

  if ( (unsigned int)SHTestTokenPrivilegeW(0LL) )
  {
    v4 = a2;
    v5 = 2;
  }
  else
  {
    v4 = 0;
    v5 = 1;
  }
  return CloseWindowsDialog(a1, v5, v4);
}
