/*
 * XREFs of ??$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z @ 0x18036FCA8
 * Callers:
 *     ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z @ 0x1803722E8 (-CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>(IQueryAssociations **dest, IQueryAssociations *src)
{
  if ( *dest != src )
  {
    SafeRelease<IShellItemArray>(dest);
    if ( src )
    {
      src->AddRef(src);
      *dest = src;
    }
  }
}
