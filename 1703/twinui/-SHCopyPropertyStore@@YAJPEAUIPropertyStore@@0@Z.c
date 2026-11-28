/*
 * XREFs of ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x18037914C
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180379D90 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCopyPropertyStore(IPropertyStore *ppsDest, IPropertyStore *ppsSource)
{
  int v2; // ebx
  unsigned int v4; // esi
  tagPROPVARIANT propvar; // [rsp+20h] [rbp-58h] BYREF
  _tagpropertykey key; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    if ( ppsSource->GetAt(ppsSource, v4, &key) )
      break;
    ++v4;
    v2 = ppsSource->GetValue(ppsSource, &key, &propvar);
    if ( v2 < 0 )
      break;
    v2 = ppsDest->SetValue(ppsDest, &key, &propvar);
    PropVariantClear(&propvar);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
