/*
 * XREFs of ??1HWNDFloat@@UEAA@XZ @ 0x1800F59B4
 * Callers:
 *     ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x1800F5500 (--_GCAppControlHost@@UEAAPEAXI@Z.c)
 *     ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x18039B140 (--_EHWNDFloat@@UEAAPEAXI@Z.c)
 *     ??_ECEditElement@@MEAAPEAXI@Z @ 0x18039F9B0 (--_ECEditElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HWNDFloat::~HWNDFloat(HWNDFloat *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &HWNDFloat::`vftable';
  v2 = *((_QWORD *)this + 38);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 224LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(this);
}
