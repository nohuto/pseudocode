/*
 * XREFs of ?AddItems@CTempAppVisualArray@@UEAAJPEAUIObjectArray@@@Z @ 0x180453870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z @ 0x1804536C0 (-AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z.c)
 */

__int64 __fastcall CTempAppVisualArray::AddItems(CTempAppVisualArray *this, IObjectArray *pObjArray)
{
  int v4; // ebx
  unsigned int i; // edi
  unsigned int cItems; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spCur; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  pObjArray->GetCount(pObjArray, &cItems);
  for ( i = 0; i < cItems; ++i )
  {
    if ( v4 < 0 )
      break;
    spCur.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCur);
    v4 = pObjArray->GetAt(pObjArray, i, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, (void **)&spCur);
    if ( v4 >= 0 )
      v4 = CTempAppVisualArray::AddItem(this, spCur.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCur);
  }
  return (unsigned int)v4;
}
