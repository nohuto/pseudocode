/*
 * XREFs of ??1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DEAA4
 * Callers:
 *     ??_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DEB50 (--_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::~CScenarioDefCacheWrapper(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rax
  std::_Ref_count_base *v5; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vftable';
  v2 = xmmword_1801CF030;
  if ( (_QWORD)xmmword_1801CF030 )
  {
    v3 = *(_QWORD *)xmmword_1801CF030;
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
    (*(void (__fastcall **)(__int64, __int64))(v3 + 16))(v2, v4);
  }
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
