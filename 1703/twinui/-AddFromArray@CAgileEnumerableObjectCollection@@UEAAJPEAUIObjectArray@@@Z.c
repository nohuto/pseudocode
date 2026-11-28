/*
 * XREFs of ?AddFromArray@CAgileEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x180286560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAgileEnumerableObjectCollection::AddFromArray(
        CAgileEnumerableObjectCollection *this,
        IObjectArray *poaSource)
{
  unsigned int v4; // edi
  int i; // ebx
  unsigned int cElements; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spElement; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  for ( i = poaSource->GetCount(poaSource, &cElements); i >= 0; ++v4 )
  {
    if ( v4 >= cElements )
      break;
    spElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spElement);
    i = poaSource->GetAt(poaSource, v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spElement);
    if ( i >= 0 )
      i = this->AddObject(this, spElement.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spElement);
  }
  return (unsigned int)i;
}
