/*
 * XREFs of ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x18020E490
 * Callers:
 *     ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x18020E2E0 (-CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@.c)
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z @ 0x1802146D0 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CopyNamedPropertyStore(INamedPropertyStore *pnpsDest, INamedPropertyStore *pnpsSource)
{
  INamedPropertyStore_vtbl *v2; // rax
  unsigned int v5; // edi
  int i; // ebx
  tagPROPVARIANT propVar; // [rsp+20h] [rbp-20h] BYREF
  unsigned int dwCount; // [rsp+68h] [rbp+28h] BYREF
  wchar_t *bstrPropertyName; // [rsp+70h] [rbp+30h] BYREF

  v2 = pnpsSource->__vftable;
  dwCount = 0;
  v5 = 0;
  for ( i = v2->GetNameCount(pnpsSource, &dwCount); i >= 0; ++v5 )
  {
    if ( v5 >= dwCount )
      break;
    i = pnpsSource->GetNameAt(pnpsSource, v5, &bstrPropertyName);
    if ( i >= 0 )
    {
      memset(&propVar, 0, sizeof(propVar));
      i = pnpsSource->GetNamedValue(pnpsSource, bstrPropertyName, &propVar);
      if ( i >= 0 )
      {
        i = pnpsDest->SetNamedValue(pnpsDest, bstrPropertyName, &propVar);
        PropVariantClear(&propVar);
      }
      SysFreeString(bstrPropertyName);
    }
  }
  return (unsigned int)i;
}
