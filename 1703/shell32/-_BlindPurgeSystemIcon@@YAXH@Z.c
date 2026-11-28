/*
 * XREFs of ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180015FA8
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180015E78 (IconCacheHandleAssociationChanged.c)
 *     PurgeSystemIcon @ 0x1800FA33C (PurgeSystemIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _BlindPurgeSystemIcon(unsigned int a1)
{
  __int64 i; // rbx
  __int64 v3; // rax

  for ( i = 0LL; i < 40; i += 8LL )
  {
    if ( *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil()) )
    {
      v3 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(i + v3) + 304LL))(
        *(_QWORD *)(i + v3),
        a1,
        a1,
        5LL);
    }
  }
}
