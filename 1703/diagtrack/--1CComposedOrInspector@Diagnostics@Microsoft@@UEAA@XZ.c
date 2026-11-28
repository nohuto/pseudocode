/*
 * XREFs of ??1CComposedOrInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180192B6C
 * Callers:
 *     ??_ECComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180192C00 (--_ECComposedOrInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CComposedOrInspector::~CComposedOrInspector(
        Microsoft::Diagnostics::CComposedOrInspector *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi

  v2 = (_QWORD *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 2);
    while ( v2 != v3 )
    {
      if ( *v2 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v2)(*v2, 1LL);
      ++v2;
    }
    std::_Deallocate(*((char **)this + 1), (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) >> 3, 8uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
