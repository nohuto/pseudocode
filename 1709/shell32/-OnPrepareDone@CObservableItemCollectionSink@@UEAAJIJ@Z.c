/*
 * XREFs of ?OnPrepareDone@CObservableItemCollectionSink@@UEAAJIJ@Z @ 0x180365900
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnPrepareDone(CObservableItemCollectionSink *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_ObservableCollection_OnPrepareDone);
  return 0LL;
}
