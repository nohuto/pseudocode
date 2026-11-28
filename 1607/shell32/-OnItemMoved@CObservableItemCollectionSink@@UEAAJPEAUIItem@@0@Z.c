/*
 * XREFs of ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803F6120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801A2CE8 (--1CollectionChangeArgs@@QEAA@XZ.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803F8118 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     WPP_SF_qd @ 0x1803FB934 (WPP_SF_qd.c)
 */

__int64 __fastcall CObservableItemCollectionSink::OnItemMoved(
        CObservableItemCollectionSink *this,
        struct IItem *a2,
        struct IItem *a3)
{
  CDefView *v6; // rcx
  _DWORD v8[4]; // [rsp+30h] [rbp-28h] BYREF
  struct IItem *v9; // [rsp+40h] [rbp-18h] BYREF
  struct IItem *v10; // [rsp+48h] [rbp-10h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, a3, this, *((unsigned __int8 *)this + 101));
  if ( *((_BYTE *)this + 101) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)v6, &Shell32_ObservableCollection_OnItemMoved);
    v8[0] = 0;
    v8[2] = 0;
    v8[3] = 0;
    v8[1] = 4;
    v9 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    v10 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)v8);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v8);
  }
  return 0LL;
}
