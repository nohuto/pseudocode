/*
 * XREFs of ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x180147220
 * Callers:
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180145CA0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x180145E20 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1803AF630 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1801471A8 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::_FreeListItem(void *p, void *pData)
{
  __int64 v3; // rcx

  SafeRelease<IViewSettings>((__int64 *)p + 3);
  SafeRelease<IEnumString>((CACLMulti **)p + 1);
  v3 = *((_QWORD *)p + 2);
  *((_QWORD *)p + 2) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IUnknown>((CPropertyValue **)p);
  return 1LL;
}
