/*
 * XREFs of ?s_StateTaskDialogCallback@CCheckDiskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1802AA190
 * Callers:
 *     <none>
 * Callees:
 *     ?_StateTaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x1802A9CCC (-_StateTaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::s_StateTaskDialogCallback(
        HWND a1,
        int a2,
        __int64 a3,
        __int64 a4,
        CCheckDiskDialog *a5)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a5 )
    return CCheckDiskDialog::_StateTaskDialogCallback(a5, a1, a2, a3);
  return result;
}
