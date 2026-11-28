/*
 * XREFs of ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x18008E6F4
 * Callers:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18008E5A8 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x180208AEC (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18008AA78 (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
        Microsoft::WRL::Details::EventTargetArray *this,
        unsigned __int64 items)
{
  unsigned __int64 v4; // rax
  bool v5; // cf
  unsigned __int64 v6; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v7; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rsi
  unsigned __int64 v9; // rax
  void **v10; // rax
  Microsoft::WRL::ComPtr<IUnknown> *begin; // rcx
  __int64 result; // rax

  v4 = 8 * items;
  if ( !is_mul_ok(items, 8uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (Microsoft::WRL::ComPtr<IUnknown> *)operator new[](v6, &std::nothrow);
  if ( v7 )
  {
    v7->ptr_ = (IUnknown *)items;
    v8 = v7 + 1;
    if ( items )
      memset_0(&v7[1], 0, 8 * items);
  }
  else
  {
    v8 = 0LL;
  }
  this->begin_ = v8;
  v9 = 8 * items;
  if ( !is_mul_ok(items, 8uLL) )
    v9 = -1LL;
  v10 = (void **)operator new[](v9, &std::nothrow);
  begin = this->begin_;
  this->bucketAssists_ = v10;
  if ( begin )
  {
    if ( v10 )
    {
      this->end_ = begin;
      return 0LL;
    }
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(begin);
  }
  operator delete(this->bucketAssists_);
  this->begin_ = 0LL;
  result = 2147942414LL;
  this->bucketAssists_ = 0LL;
  return result;
}
