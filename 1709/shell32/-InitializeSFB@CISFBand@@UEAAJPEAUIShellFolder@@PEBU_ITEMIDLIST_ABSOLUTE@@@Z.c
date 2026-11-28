/*
 * XREFs of ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180491F40
 * Callers:
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x1804982F0 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1804984A0 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ILIsParentCSIDL @ 0x180494824 (ILIsParentCSIDL.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049CD20 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::InitializeSFB(CISFBand *this, IUnknown *a2, ITEMIDLIST *a3)
{
  __int64 result; // rax

  if ( a3 && ((unsigned int)ILIsParentCSIDL(10, a3) || (unsigned int)ILIsParentCSIDL(32, a3)) )
    return 2147942487LL;
  result = CSFToolbar::SetShellFolder((CISFBand *)((char *)this - 168), a2, a3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 21) + 376LL))((char *)this - 168);
  return result;
}
