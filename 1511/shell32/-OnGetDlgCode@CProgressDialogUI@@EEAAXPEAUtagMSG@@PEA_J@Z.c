/*
 * XREFs of ?OnGetDlgCode@CProgressDialogUI@@EEAAXPEAUtagMSG@@PEA_J@Z @ 0x180031E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::OnGetDlgCode(CProgressDialogUI *this, struct tagMSG *a2, __int64 *a3)
{
  __int64 v3; // rcx

  *a3 = 3LL;
  if ( a2 )
  {
    if ( a2->message == 262 )
    {
      *a3 = 4LL;
    }
    else if ( a2->message == 258 && a2->wParam == 3 )
    {
      *a3 = 128LL;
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
