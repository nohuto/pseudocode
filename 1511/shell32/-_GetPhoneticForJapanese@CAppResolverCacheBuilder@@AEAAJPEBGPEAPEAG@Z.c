/*
 * XREFs of ?_GetPhoneticForJapanese@CAppResolverCacheBuilder@@AEAAJPEBGPEAPEAG@Z @ 0x1805A25F8
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x1805771D4 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_GetPhoneticForJapanese(
        CAppResolverCacheBuilder *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // esi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a3 = 0LL;
  if ( *((_QWORD *)this + 8)
    && !(unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, a2, L"Hani") )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned __int16 **))(**((_QWORD **)this + 8)
                                                                                          + 32LL))(
           *((_QWORD *)this + 8),
           a2,
           a3);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1831LL,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v7);
    return v8;
  }
  return v3;
}
