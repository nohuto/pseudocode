/*
 * XREFs of ??$_Cleanup@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@I@Z @ 0x1802D8230
 * Callers:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1802D8354 (--$_VectorGetMany@U-$IVectorView_impl@PEAUIContactDisplayInformation@Internal@Contacts@Applicati.c)
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collections@Foundation@Windows@@PEAUIPickerFileType@Pickers@Storage@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@123@IPEAPEAUIPickerFileType@Pickers@Storage@3@PEAI@Z @ 0x1803A5B34 (--$_IteratorGetMany@U-$IIterator_impl@PEAUIPickerFileType@Pickers@Storage@Windows@@$00@Collectio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,unsigned int>(
        IUnknown **values,
        unsigned int actual)
{
  __int64 v3; // rdi

  if ( actual )
  {
    v3 = actual;
    do
    {
      (*values)->Release(*values);
      *values++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
}
