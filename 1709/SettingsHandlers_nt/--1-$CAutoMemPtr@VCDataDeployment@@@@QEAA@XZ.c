/*
 * XREFs of ??1?$CAutoMemPtr@VCDataDeployment@@@@QEAA@XZ @ 0x180121A88
 * Callers:
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$2 @ 0x180014606 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoMemPtr<CDataDeployment>::~CAutoMemPtr<CDataDeployment>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
