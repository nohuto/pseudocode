/*
 * XREFs of ?GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180377940
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1803795E4 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetScopeAndSubQueries(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  HRESULT TargetIDList; // esi
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-48h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)(a1 - 88), 0);
  if ( TargetIDList >= 0 )
  {
    TargetIDList = CoCreateInstance(
                     &CLSID_ScopeFactory,
                     0LL,
                     1u,
                     &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                     (LPVOID *)SecuritySet);
    if ( TargetIDList >= 0 )
    {
      TargetIDList = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 40LL))(
                       *(_QWORD *)SecuritySet,
                       1LL,
                       a1 + 56);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)TargetIDList;
}
