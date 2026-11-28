/*
 * XREFs of ?OnGetDlgCode@CManageLibraryDialog@@MEAAXPEAUtagMSG@@PEA_J@Z @ 0x1803A9C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::OnGetDlgCode(CManageLibraryDialog *this, struct tagMSG *a2, __int64 *a3)
{
  __int64 v3; // rcx

  *a3 = 3LL;
  if ( a2 )
  {
    if ( a2->message == 262 )
    {
      *a3 = 4LL;
    }
    else if ( a2->message == 256 )
    {
      v3 = *a3;
      if ( a2->wParam - 35 <= 1 )
        v3 = 4LL;
      *a3 = v3;
    }
  }
}
