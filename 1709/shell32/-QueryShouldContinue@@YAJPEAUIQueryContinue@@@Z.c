/*
 * XREFs of ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x1801E5814
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1801E7CE8 (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x18020A5D4 (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1803DB2E0 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QueryShouldContinue(struct IQueryContinue *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 && ((unsigned int (__fastcall *)(struct IQueryContinue *))a1->lpVtbl->QueryContinue)(a1) )
    return (unsigned int)-2147023673;
  return v1;
}
