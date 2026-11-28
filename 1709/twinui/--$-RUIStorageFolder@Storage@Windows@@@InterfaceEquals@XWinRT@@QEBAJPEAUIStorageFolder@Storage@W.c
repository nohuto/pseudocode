/*
 * XREFs of ??$?RUIStorageFolder@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageFolder@Storage@Windows@@0PEA_N@Z @ 0x1802200F8
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@IPEAU62785@PEAIPEAE@Z @ 0x1801FAFA0 (-IndexOfInternal@-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x180218CA4 (-IndexOfInternal@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1802246B4 (-IndexOfInternal@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?IndexOfInternal@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@IPEAUIFeedbackItem@Feedback@25@PEAIPEAE@Z @ 0x180269804 (-IndexOfInternal@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicat.c)
 *     ?IndexOfInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPEAUIUnknown@@PEAIPEAE@Z @ 0x18026C974 (-IndexOfInternal@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Coll.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::InterfaceEquals::operator()<Windows::Storage::IStorageFolder>(
        XWinRT::InterfaceEquals *this,
        Windows::Storage::IStorageFolder *a,
        Windows::Storage::IStorageFolder *b,
        bool *pfEquals)
{
  int v4; // edi
  Microsoft::WRL::ComPtr<IUnknown> spBIdent; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spAIdent; // [rsp+48h] [rbp+10h] BYREF

  spBIdent.ptr_ = (IUnknown *)this;
  v4 = 0;
  *pfEquals = 0;
  if ( a == b )
  {
    *pfEquals = 1;
  }
  else if ( a && b )
  {
    spAIdent.ptr_ = 0LL;
    spBIdent.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spAIdent);
    v4 = a->QueryInterface(a, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spAIdent);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spBIdent);
      v4 = b->QueryInterface(b, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spBIdent);
      if ( v4 >= 0 )
        *pfEquals = spAIdent.ptr_ == spBIdent.ptr_;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spBIdent);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spAIdent);
  }
  else
  {
    *pfEquals = 0;
  }
  return (unsigned int)v4;
}
