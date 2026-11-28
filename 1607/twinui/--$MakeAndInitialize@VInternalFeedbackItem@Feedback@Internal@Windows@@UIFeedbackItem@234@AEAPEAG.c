/*
 * XREFs of ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x180383FE4
 * Callers:
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@012@AEAPEAG11AEAPEBG@Z @ 0x1803840A8 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackIte_ea_1803840A8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18033F170 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIContactActionControlItem@Internal@Con.c)
 *     ??$CopyTo@UIFeedbackItem@Feedback@Internal@Windows@@@?$ComPtr@VInternalFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x180383A0C (--$CopyTo@UIFeedbackItem@Feedback@Internal@Windows@@@-$ComPtr@VInternalFeedbackItem@Feedback@Int.c)
 *     ??0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ @ 0x1803844A8 (--0InternalFeedbackItem@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z @ 0x18038A714 (-RuntimeClassInitialize@InternalFeedbackItem@Feedback@Internal@Windows@@QEAAJPEBG000@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  __int64 v7; // rbx
  void *v10; // rax
  int v11; // edi
  Windows::Internal::Feedback::InternalFeedbackItem *v12; // rax
  const unsigned __int16 *v13; // r9
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // rdx
  volatile int *v16; // rdx
  Windows::Internal::Feedback::InternalFeedbackItem *v18; // [rsp+30h] [rbp-28h] BYREF
  void *v19; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v10;
  if ( v10 )
  {
    v12 = (Windows::Internal::Feedback::InternalFeedbackItem *)Windows::Internal::Feedback::InternalFeedbackItem::InternalFeedbackItem((Windows::Internal::Feedback::InternalFeedbackItem *)v10);
    v13 = *a4;
    v7 = (__int64)v12;
    v14 = *a3;
    v15 = *a2;
    v19 = 0LL;
    v18 = v12;
    v11 = Windows::Internal::Feedback::InternalFeedbackItem::RuntimeClassInitialize(v12, v15, v14, v13, *a5);
    if ( v11 >= 0 )
      v11 = Microsoft::WRL::ComPtr<Windows::Internal::Feedback::InternalFeedbackItem>::CopyTo<Windows::Internal::Feedback::IFeedbackItem>(
              (__int64)&v18,
              a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v19);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v7,
      v16);
  return (unsigned int)v11;
}
