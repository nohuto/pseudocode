/*
 * XREFs of ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804FC60C
 * Callers:
 *     ?_Exec@CTransitionCscScopeOfflineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z @ 0x180431720 (-_Exec@CTransitionCscScopeOfflineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z.c)
 *     ?_Exec@CTransitionCscScopeOnlineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z @ 0x180431890 (-_Exec@CTransitionCscScopeOnlineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z.c)
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804FC910 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCscComTaskContext::GetCscCacheObject(CCscComTaskContext *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, void **); // rdi

  *a3 = 0LL;
  result = 2147943458LL;
  if ( !*((_DWORD *)this + 4) )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 1);
    if ( v4 )
      return (**v4)(*((_QWORD *)this + 1), &GUID_855d6203_7914_48b9_8d40_4c56f5acffc5, a3);
    else
      return 2147500037LL;
  }
  return result;
}
