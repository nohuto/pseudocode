/*
 * XREFs of ??$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFilteredCollection@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800BA7BC
 * Callers:
 *     ?SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA8D4 (-SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BA848 (-InternalRelease@-$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800CF050 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ??0SwitchItemFilteredCollection@@QEAA@XZ @ 0x1800CF808 (--0SwitchItemFilteredCollection@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SwitchItemFilteredCollection,SwitchItemFilteredCollection,IObservableObjectArray * &>(
        SwitchItemFilteredCollection **result,
        IObservableObjectArray **<args_0>)
{
  SwitchItemFilteredCollection *v4; // rax
  IObservableObjectArray *v5; // rdx
  SwitchItemFilteredCollection *v6; // rax
  SwitchItemFilteredCollection *v7; // rbx
  int v8; // edi
  Microsoft::WRL::ComPtr<SwitchItemFilteredCollection> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<SwitchItemFilteredCollection> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (SwitchItemFilteredCollection *)operator new(0x138uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    SwitchItemFilteredCollection::SwitchItemFilteredCollection(v4);
    v5 = *<args_0>;
    v7 = v6;
    object.ptr_ = v6;
    v8 = SwitchItemFilteredCollection::RuntimeClassInitialize(v6, v5);
    if ( v8 >= 0 )
    {
      if ( v7 )
        _InterlockedIncrement(&v7->refcount_);
      *result = v7;
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
