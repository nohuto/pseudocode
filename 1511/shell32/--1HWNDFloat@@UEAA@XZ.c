/*
 * XREFs of ??1HWNDFloat@@UEAA@XZ @ 0x18013EB0C
 * Callers:
 *     ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x18013E590 (--_GCAppControlHost@@UEAAPEAXI@Z.c)
 *     ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x18040AAF0 (--_EHWNDFloat@@UEAAPEAXI@Z.c)
 *     ??_ECEditElement@@MEAAPEAXI@Z @ 0x18040EEF0 (--_ECEditElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall HWNDFloat::~HWNDFloat(HWNDFloat *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 38);
  *(_QWORD *)this = &HWNDFloat::`vftable';
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(this);
}
