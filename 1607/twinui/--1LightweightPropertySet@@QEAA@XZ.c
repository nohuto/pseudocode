/*
 * XREFs of ??1LightweightPropertySet@@QEAA@XZ @ 0x180277368
 * Callers:
 *     _ViewWrapperBase::_ViewWrapperBase_::_1_::dtor$1 @ 0x1801F8D15 (_ViewWrapperBase--_ViewWrapperBase_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ @ 0x180179D80 (-Release@-$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall LightweightPropertySet::~LightweightPropertySet(LightweightPropertySet *this)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64); // rax

  if ( *(_QWORD *)this )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
    {
      v3 = *(_QWORD *)(*(_QWORD *)this + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)this + 8 * i) = 0LL;
        v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
        if ( v4 == CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release )
          CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release(v3);
        else
          v4(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
