/*
 * XREFs of ??0CDisplayData@@QEAA@XZ @ 0x1800D8244
 * Callers:
 *     ??$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayData@@@12@XZ @ 0x1800B7BA0 (--$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDisplayData@@@12@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHH@Z @ 0x1800D87FC (-Create@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySettingE.c)
 */

CDisplayData *__fastcall CDisplayData::CDisplayData(CDisplayData *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDisplayData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 2) = 0x1000000LL;
  *(_QWORD *)this = &CDisplayData::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 27) = -1;
  *((_DWORD *)this + 28) = -1;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Create();
  return this;
}
