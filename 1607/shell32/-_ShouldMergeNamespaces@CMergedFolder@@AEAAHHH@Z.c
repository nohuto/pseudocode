/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z @ 0x18038C028
 * Callers:
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z @ 0x180389D70 (-_Compare@CMergedFolder@@CAHPEBX0_J@Z.c)
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x18038C090 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 */

__int64 __fastcall CMergedFolder::_ShouldMergeNamespaces(CMergedFolder *this, int a2, int a3)
{
  const struct CMergedFldrNamespace *v5; // rbx
  const struct CMergedFldrNamespace *v6; // rax

  if ( !*((_DWORD *)this + 38) || a2 < 0 || a3 < 0 )
    return 1LL;
  v5 = CMergedFolder::_Namespace(this, a3);
  v6 = CMergedFolder::_Namespace(this, a2);
  return CMergedFolder::_ShouldMergeNamespaces(this, v6, v5);
}
