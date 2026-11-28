/*
 * XREFs of ??$?RUIPickerFileType@Pickers@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIPickerFileType@Pickers@Storage@Windows@@0PEA_N@Z @ 0x1802D7958
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x1801C9F38 (-IndexOfInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISto.c)
 *     ?IndexOfInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@IPEAUIJumpListItem@StartScreen@UI@5@PEAIPEAE@Z @ 0x1802DC5C8 (-IndexOfInternal@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@P.c)
 *     ?IndexOfInternal@?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIPickerFileType@Pickers@Storage@5@IPEAU6785@PEAIPEAE@Z @ 0x1803B1150 (-IndexOfInternal@-$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XWinRT::InterfaceEquals::operator()<Windows::Storage::Pickers::IPickerFileType>(
        XWinRT::InterfaceEquals *this,
        Windows::Storage::Pickers::IPickerFileType *a,
        Windows::Storage::Pickers::IPickerFileType *b,
        bool *pfEquals)
{
  int v7; // esi
  Microsoft::WRL::ComPtr<IUnknown> spBIdent; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spAIdent; // [rsp+58h] [rbp+10h] BYREF

  spBIdent.ptr_ = (IUnknown *)this;
  *pfEquals = 0;
  v7 = 0;
  if ( a == b )
  {
    *pfEquals = 1;
  }
  else if ( a && b )
  {
    spAIdent.ptr_ = 0LL;
    spBIdent.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spAIdent);
    v7 = a->QueryInterface(a, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spAIdent);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spBIdent);
      v7 = b->QueryInterface(b, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spBIdent);
      if ( v7 >= 0 )
        *pfEquals = spAIdent.ptr_ == spBIdent.ptr_;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spBIdent);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spAIdent);
  }
  else
  {
    *pfEquals = 0;
  }
  return (unsigned int)v7;
}
