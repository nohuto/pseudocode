/*
 * XREFs of ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x1800BA4B0
 * Callers:
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x180058B40 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *__fastcall wil::com_agile_query<IServiceProvider * &>(
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *result,
        IUnknown **ptrSource,
        AgileReferenceOptions a3)
{
  IUnknown *v4; // r8
  int AgileReference; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *ptrSource;
  result->m_ptr = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                     v4,
                     &result->m_ptr);
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x63Eu, "internal\\sdk\\inc\\wil/com.h", AgileReference);
    __debugbreak();
  }
  return result;
}
