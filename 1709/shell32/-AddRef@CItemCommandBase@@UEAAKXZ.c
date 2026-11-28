/*
 * XREFs of ?AddRef@CItemCommandBase@@UEAAKXZ @ 0x180410960
 * Callers:
 *     ?AddRef@CItemCommandBase@@W7EAAKXZ @ 0x18011CC40 (-AddRef@CItemCommandBase@@W7EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WDI@EAAKXZ @ 0x18011CC50 (-AddRef@CItemCommandBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEA@EAAKXZ @ 0x18011CC60 (-AddRef@CItemCommandBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEI@EAAKXZ @ 0x18011CC70 (-AddRef@CItemCommandBase@@WEI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WFI@EAAKXZ @ 0x18011CC80 (-AddRef@CItemCommandBase@@WFI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCA@EAAKXZ @ 0x18011CC90 (-AddRef@CItemCommandBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCI@EAAKXZ @ 0x18011CCA0 (-AddRef@CItemCommandBase@@WCI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x18011CCB0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WFA@EAAKXZ @ 0x18011CCC0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLO_ea_18011CCC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::AddRef(CItemCommandBase *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 13);
  while ( v1 >= 0 )
  {
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
