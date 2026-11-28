/*
 * XREFs of ?ConfigureProgressDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@E@Z @ 0x1801ED76C
 * Callers:
 *     ?_StateTaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x1801F25B0 (-_StateTaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CCheckDiskDialog::ConfigureProgressDialog(
        CCheckDiskDialog *this,
        struct _TASKDIALOGCONFIG *a2,
        char a3)
{
  HWND v6; // rax
  TASKDIALOG_FLAGS v7; // edx
  __int64 result; // rax

  memset_0(a2, 0, sizeof(struct _TASKDIALOGCONFIG));
  a2->cbSize = 160;
  v6 = (HWND)*((_QWORD *)this + 3);
  a2->cButtons = 0;
  a2->hwndParent = v6;
  a2->hInstance = g_hinst;
  v7 = a3 != 0 ? 8 : 0;
  a2->dwCommonButtons = 8;
  a2->dwFlags = v7;
  a2->dwFlags = v7 | (*((_DWORD *)this + 21) != 0 ? 512 : 1024);
  if ( *((_BYTE *)this + 64) )
    a2->pszMainInstruction = (PCWSTR)(*((_DWORD *)this + 21) != 0 ? 28871LL : 28843LL);
  else
    a2->pszMainInstruction = (PCWSTR)28842;
  a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_TaskDialogCallback;
  a2->pszContent = &pszPath;
  result = 0LL;
  a2->lpCallbackData = (LONG_PTR)this;
  return result;
}
