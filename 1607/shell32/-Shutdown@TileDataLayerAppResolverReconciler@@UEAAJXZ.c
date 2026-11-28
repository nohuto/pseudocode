/*
 * XREFs of ?Shutdown@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1801432A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::Shutdown(TileDataLayerAppResolverReconciler *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 32LL))(*((_QWORD *)this + 23));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2CC,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v1);
  return 0LL;
}
