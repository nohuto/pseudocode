/*
 * XREFs of ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x1804805A4
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180480464 (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18047FDCC (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18048042C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::_OnSearchComplete(CMultiComplete *this, struct MCSEARCHRESULTS *a2, int a3)
{
  unsigned int v3; // ebx
  int v4; // esi
  struct _DSA *v7; // rcx
  __int64 v8; // rax
  int *v9; // rax
  int v10; // eax
  bool v11; // sf

  v3 = 0;
  v4 = a3;
  if ( a3 >= 0 && *((_DWORD *)a2 + 2) == *((_DWORD *)this + 26) )
  {
    v7 = (struct _DSA *)*((_QWORD *)this + 25);
    if ( v7 )
    {
      DSA_Destroy(v7);
      *((_QWORD *)this + 25) = 0LL;
    }
    v8 = *(_QWORD *)a2;
    v4 = 1;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)this + 25) = v8;
    *((_DWORD *)this + 52) = *((_DWORD *)a2 + 2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)v7, &Properties_MultiComplete_Match_Stop);
    v9 = (int *)*((_QWORD *)this + 25);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    if ( !v10 )
      goto LABEL_13;
    v4 = CMultiComplete::_EnsurePopup(this);
  }
  v11 = v4 < 0;
  if ( v4 )
  {
LABEL_13:
    CMultiComplete::_HidePopup(this);
    v11 = v4 < 0;
  }
  LOBYTE(v3) = !v11;
  return v3;
}
