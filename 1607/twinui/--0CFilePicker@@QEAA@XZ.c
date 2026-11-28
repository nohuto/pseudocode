/*
 * XREFs of ??0CFilePicker@@QEAA@XZ @ 0x18048C1D4
 * Callers:
 *     ??0?$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@QEAA@XZ @ 0x18048C004 (--0-$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@.c)
 * Callees:
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1801E8AD0 (--0CPickerParameters@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CFilePicker *__fastcall CFilePicker::CFilePicker(CFilePicker *this)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  *(_QWORD *)this = &CFilePicker::`vftable';
  *((_QWORD *)this + 2) = &IBackgroundActivator::`vftable';
  *((_QWORD *)this + 3) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CFilePicker::`vftable'{for `IPickerInitializationInfo'};
  *((_QWORD *)this + 5) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>,1,0>'};
  CPickerParameters::CPickerParameters((CFilePicker *)((char *)this + 48));
  *((_BYTE *)this + 296) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_BYTE *)this + 304) = 0;
  *((_QWORD *)this + 39) = 0LL;
  return this;
}
