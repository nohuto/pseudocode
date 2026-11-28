/*
 * XREFs of ??0RealTileDataLayerFactory@SharedStartModel@@QEAA@XZ @ 0x1805BC0F8
 * Callers:
 *     ??$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerFactory@@@Z @ 0x1805BC06C (--$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Detail.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1801269CC (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SharedStartModel::RealTileDataLayerFactory::RealTileDataLayerFactory(RTL_SRWLOCK *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ITileDataLayerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  this[3].Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ITileDataLayerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  HIDWORD(this[4].Ptr) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  this->Ptr = &SharedStartModel::RealTileDataLayerFactory::`vftable'{for `Microsoft::WRL::FtmBase'};
  this[3].Ptr = &SharedStartModel::RealTileDataLayerFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  this[5].Ptr = 0LL;
  this[6].Ptr = 0LL;
  this[7].Ptr = 0LL;
  InitializeSRWLock(this + 8);
  return this;
}
