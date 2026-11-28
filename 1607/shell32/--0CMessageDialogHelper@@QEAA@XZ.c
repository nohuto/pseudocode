/*
 * XREFs of ??0CMessageDialogHelper@@QEAA@XZ @ 0x18037EB1C
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x18037E670 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002EFF4 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CMessageDialogHelper *__fastcall CMessageDialogHelper::CMessageDialogHelper(CMessageDialogHelper *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CMessageDialogHelper *result; // rax

  Microsoft::WRL::FtmBase::FtmBase(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CMessageDialogHelper::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = -1;
  *((_DWORD *)this + 11) = -1;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_BYTE *)this + 88) = 0;
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  return result;
}
