/*
 * XREFs of ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083A74
 * Callers:
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083594 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ECIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180083A40 (--_ECIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$0 @ 0x18009647A (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::CIsContinuumSessionActiveMetadata_::_1_::dtor$0 @ 0x180096C02 (_Microsoft--Diagnostics--CIsContinuumSessionActiveMetadata--CIsContinuumSessionActiveMetadata_--.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@0@Z @ 0x180028B84 (-_Destroy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044CA0 (-_Tidy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 */

void __fastcall Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(
        Microsoft::Diagnostics::CEventBasedMetadata *this)
{
  volatile signed __int32 **v1; // rdx

  v1 = (volatile signed __int32 **)*((_QWORD *)this + 5);
  if ( v1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Destroy(
      (__int64)this,
      v1,
      *((volatile signed __int32 ***)this + 6));
    operator delete(*((void **)this + 5));
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
}
