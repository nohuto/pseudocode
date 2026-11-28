/*
 * XREFs of ?Lookup@ChunkView@?$NaiveSplitView@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802DD430
 * Callers:
 *     Windows::Foundation::Collections::Internal::NaiveSplitView_HSTRING_______ptr64_IInspectable_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::HashMapOptions_HSTRING_______ptr64_IInspectable_____ptr64_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__0_1_0___::IterateOnChunks__lambda_572eb989f89222eb0d3bb40b036c0081___lambda_f8f30e8ee393777dbd7e18c9777de38e___ @ 0x1802D7DF4 (Windows--Foundation--Collections--Internal--NaiveSplitView_HSTRING_______ptr64_IIns_ea_1802D7DF4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x1802D8DBC (--RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::ChunkView::Lookup(
        Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> >::ChunkView *this,
        HSTRING key,
        IInspectable **value)
{
  Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> >::Chunk *ptr; // rax
  bool v4; // di
  int v5; // ebx
  __int64 v9; // rsi
  unsigned int uSize; // r12d
  Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *> *v11; // r14
  XWinRT::StringEquals *v12; // rcx
  int v13; // eax
  bool fIsEqual; // [rsp+60h] [rbp+8h] BYREF
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > sKey; // [rsp+78h] [rbp+20h] BYREF

  ptr = this->_spChunk.ptr_;
  v4 = 0;
  v5 = 0;
  fIsEqual = 0;
  v9 = 0LL;
  uSize = ptr->_uSize;
  while ( (unsigned int)v9 < uSize )
  {
    v11 = this->_spChunk.ptr_->_apPairs[v9];
    sKey._value = 0LL;
    v5 = v11->get_Key(v11, &sKey._value);
    if ( v5 >= 0 )
    {
      v13 = XWinRT::StringEquals::operator()(v12, key, sKey._value, &fIsEqual);
      v4 = fIsEqual;
      v5 = v13;
      if ( v13 >= 0 && fIsEqual )
      {
        v5 = v11->get_Value(v11, value);
        WindowsDeleteString(sKey._value);
        break;
      }
    }
    WindowsDeleteString(sKey._value);
    sKey._value = 0LL;
    v9 = (unsigned int)(v9 + 1);
    if ( v5 < 0 )
      break;
  }
  if ( v5 < 0 )
    goto LABEL_13;
  if ( !v4 )
    v5 = -2147483637;
  if ( v5 < 0 )
LABEL_13:
    *value = 0LL;
  return (unsigned int)v5;
}
