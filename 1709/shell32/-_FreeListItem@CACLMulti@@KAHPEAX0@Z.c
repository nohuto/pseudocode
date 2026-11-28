/*
 * XREFs of ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x180317F50
 * Callers:
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1800F6FD0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180317DF0 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x180317EA0 (-Reset@CACLMulti@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1800D7194 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::_FreeListItem(void *p, void *pData)
{
  __int64 v3; // rcx

  SafeRelease<IUpdatableItemSet>((__int64 *)p + 3);
  SafeRelease<IEnumString>((CACLIShellFolder **)p + 1);
  v3 = *((_QWORD *)p + 2);
  *((_QWORD *)p + 2) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IUnknown>((ElementWrapper **)p);
  return 1LL;
}
