/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_8667be63c080218791d998272aab63a8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18041AF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18018D5BC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8667be63c080218791d998272aab63a8_>::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = ActivateApplicationForExperienceWithPropertySet(
         *(const unsigned __int16 **)(a1 + 16),
         &pszDefault,
         (__int64)L"TouchKeyboardExperienceId",
         0LL,
         0,
         0LL);
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x381,
      (__int64)"shell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
}
