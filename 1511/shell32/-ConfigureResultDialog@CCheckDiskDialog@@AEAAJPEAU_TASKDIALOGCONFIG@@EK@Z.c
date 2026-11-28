/*
 * XREFs of ?ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z @ 0x180248AEC
 * Callers:
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x18024CF10 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CCheckDiskDialog::ConfigureResultDialog(
        CCheckDiskDialog *this,
        struct _TASKDIALOGCONFIG *a2,
        char a3,
        unsigned int a4)
{
  unsigned int v8; // edi
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi

  memset_0(a2, 0, sizeof(struct _TASKDIALOGCONFIG));
  a2->cbSize = 160;
  a2->dwFlags = 1;
  a2->hwndParent = (HWND)*((_QWORD *)this + 2);
  a2->hInstance = g_hinst;
  a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_ResultTaskDialogCallback;
  a2->dwCommonButtons = 32;
  a2->lpCallbackData = (LONG_PTR)this;
  if ( a4 > 8 )
  {
    v8 = a4 - 9;
    if ( !v8 )
    {
      a2->pszMainInstruction = (PCWSTR)28862;
      a2->pszContent = (PCWSTR)28863;
      return 0LL;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      a2->pszMainInstruction = (PCWSTR)28866;
      a2->pszContent = (PCWSTR)28867;
      return 0LL;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      a2->pszMainInstruction = (PCWSTR)28868;
      a2->pszContent = (PCWSTR)28869;
      return 0LL;
    }
    v11 = v10 - 1;
    if ( !v11 )
      goto LABEL_24;
    if ( v11 == 1 )
    {
      if ( !*((_BYTE *)this + 64) )
      {
        a2->pszMainInstruction = (PCWSTR)28885;
        a2->pszContent = (PCWSTR)28886;
        return 0LL;
      }
LABEL_18:
      a2->pszMainInstruction = (PCWSTR)28856;
      a2->pszContent = (PCWSTR)28857;
      return 0LL;
    }
    goto LABEL_16;
  }
  if ( a4 == 8 )
    goto LABEL_24;
  if ( !a4 )
    goto LABEL_10;
  if ( a4 > 2 )
  {
    if ( a4 != 4 )
    {
      if ( a4 != 5 )
      {
        if ( a4 == 7 )
          goto LABEL_21;
LABEL_16:
        if ( *((_BYTE *)this + 64) )
        {
          if ( *((_DWORD *)this + 21) )
          {
            a2->pszMainInstruction = (PCWSTR)28826;
            a2->pszContent = (PCWSTR)28827;
            return 0LL;
          }
          goto LABEL_18;
        }
        if ( a3 )
        {
LABEL_21:
          a2->pszMainInstruction = (PCWSTR)28824;
          a2->pszContent = (PCWSTR)28831;
          return 0LL;
        }
LABEL_24:
        a2->pszMainInstruction = (PCWSTR)28860;
        a2->pszContent = (PCWSTR)28861;
        return 0LL;
      }
      goto LABEL_9;
    }
LABEL_10:
    a2->pszMainInstruction = (PCWSTR)28820;
    a2->pszContent = (PCWSTR)28830;
    return 0LL;
  }
LABEL_9:
  a2->pszMainInstruction = (PCWSTR)28832;
  a2->pszContent = (PCWSTR)28833;
  return 0LL;
}
