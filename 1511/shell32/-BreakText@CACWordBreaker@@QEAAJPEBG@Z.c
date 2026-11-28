/*
 * XREFs of ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18047D7D4
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x180138598 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_DeleteAllPtrs @ 0x18011B8D0 (DPA_DeleteAllPtrs.c)
 *     DPA_EnumCallback @ 0x18011B920 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z @ 0x18047DC30 (-_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z.c)
 */

__int64 __fastcall CACWordBreaker::BreakText(HDPA *this, LPCWSTR psz)
{
  struct _DPA *v4; // rcx
  HRESULT v5; // ebx
  int v6; // eax
  HDPA v7; // rdi
  LPWSTR v8; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  LPWSTR ppwsz; // [rsp+38h] [rbp-18h] BYREF

  DPA_EnumCallback(this[3], (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
  v4 = this[3];
  if ( v4 )
    g_pfn_DPA_DeleteAllPtrs(v4);
  ppwsz = 0LL;
  v5 = SHStrDupW(psz, &ppwsz);
  if ( v5 >= 0 )
  {
    v5 = CACWordBreaker::_BreakPhrases((CACWordBreaker *)this, ppwsz);
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v10[0] = CWordMatch::s_FillTextBuffer;
      v10[1] = ppwsz;
      v6 = lstrlenW(ppwsz);
      v7 = this[2];
      LODWORD(v11) = v6;
      v5 = (*(__int64 (__fastcall **)(HDPA, _QWORD *, HDPA *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v10, this, 0LL);
    }
  }
  v8 = ppwsz;
  ppwsz = 0LL;
  CoTaskMemFree(v8);
  return (unsigned int)v5;
}
