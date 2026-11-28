/*
 * XREFs of ?_GetPhoneticForJapanese@CAppResolverCacheBuilder@@AEAAJPEBGPEAPEAG@Z @ 0x18056D26C
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18029ABB4 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_GetPhoneticForJapanese(
        CAppResolverCacheBuilder *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  int v7; // eax
  unsigned int v8; // edi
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
        (void *)0x6A4,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v7);
    return v8;
  }
  return v3;
}
