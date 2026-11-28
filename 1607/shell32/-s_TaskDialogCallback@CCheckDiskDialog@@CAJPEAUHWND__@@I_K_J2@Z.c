/*
 * XREFs of ?s_TaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1802AA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x1802A9DB4 (-_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::s_TaskDialogCallback(
        HWND a1,
        int a2,
        __int64 a3,
        __int64 a4,
        CCheckDiskDialog *a5)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a5 )
    return CCheckDiskDialog::_TaskDialogCallback(a5, a1, a2, a3);
  return result;
}
