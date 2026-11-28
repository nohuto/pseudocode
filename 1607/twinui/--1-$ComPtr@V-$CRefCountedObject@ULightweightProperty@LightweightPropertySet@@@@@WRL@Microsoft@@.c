/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802777CC
 * Callers:
 *     _LightweightPropertySet::SetProperty_::_1_::dtor$0 @ 0x1801FBD14 (_LightweightPropertySet--SetProperty_--_1_--dtor$0.c)
 *     _LightweightPropertySet::SetProperty_::_1_::dtor$2 @ 0x1801FBD20 (_LightweightPropertySet--SetProperty_--_1_--dtor$2.c)
 *     _LightweightPropertySet::s_PropEnumCallback_::_1_::dtor$0 @ 0x180549382 (_LightweightPropertySet--s_PropEnumCallback_--_1_--dtor$0.c)
 *     _LightweightPropertySet::s_PropEnumCallback_::_1_::dtor$1 @ 0x18054938E (_LightweightPropertySet--s_PropEnumCallback_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>::~ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>(
        __int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release )
      return (__int64 *)CRefCountedObject<LightweightPropertySet::LightweightProperty>::Release(v2);
    else
      return (__int64 *)v3();
  }
  return result;
}
