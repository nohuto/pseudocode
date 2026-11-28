/*
 * XREFs of ?s_EarlyExitDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A690
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x18027A6E8 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_EarlyExitDlgProc(HWND hWnd, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  HWND Parent; // rax

  CCDBurn::s_GetCDBurn(hWnd, a2, a4);
  LODWORD(result) = 0;
  if ( a2 == 272 )
  {
    Parent = GetParent(hWnd);
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
    LODWORD(result) = 1;
  }
  return (int)result;
}
