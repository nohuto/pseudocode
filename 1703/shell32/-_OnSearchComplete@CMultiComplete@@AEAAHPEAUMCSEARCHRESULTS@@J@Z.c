/*
 * XREFs of ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x1803F3338
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F3214 (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1803F2B6C (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1803F31E0 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CMultiComplete::_OnSearchComplete(CMultiComplete *this, struct MCSEARCHRESULTS *a2, int a3)
{
  int v3; // ebx
  struct _DSA *v6; // rcx
  __int64 v7; // rax
  _DWORD *v8; // rax

  v3 = a3;
  if ( a3 >= 0 && *((_DWORD *)a2 + 2) == *((_DWORD *)this + 26) )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 25);
    if ( v6 )
    {
      DSA_Destroy(v6);
      *((_QWORD *)this + 25) = 0LL;
    }
    v7 = *(_QWORD *)a2;
    v3 = 1;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)this + 25) = v7;
    *((_DWORD *)this + 52) = *((_DWORD *)a2 + 2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)v6, &Properties_MultiComplete_Match_Stop);
    v8 = (_DWORD *)*((_QWORD *)this + 25);
    if ( v8 )
      LODWORD(v8) = *v8;
    if ( !(_DWORD)v8 )
      goto LABEL_12;
    v3 = CMultiComplete::_EnsurePopup(this);
  }
  if ( v3 )
LABEL_12:
    CMultiComplete::_HidePopup(this);
  return v3 >= 0;
}
