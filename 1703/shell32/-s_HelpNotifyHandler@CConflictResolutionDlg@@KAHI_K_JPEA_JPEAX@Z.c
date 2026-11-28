/*
 * XREFs of ?s_HelpNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x1803A4FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x1804B8350 (-DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::s_HelpNotifyHandler(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( (_DWORD)a1 == 78 && a3 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
  {
    DUIFramework_DisplayHelpDialog(a1, a2);
    return 1LL;
  }
  return result;
}
