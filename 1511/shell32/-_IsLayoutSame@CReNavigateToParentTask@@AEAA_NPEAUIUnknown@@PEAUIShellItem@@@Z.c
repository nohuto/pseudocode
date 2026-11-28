/*
 * XREFs of ?_IsLayoutSame@CReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180516CF4
 * Callers:
 *     ?_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ @ 0x180516EE8 (-_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     GetLayoutDefinitionFromItem @ 0x1800BDC64 (GetLayoutDefinitionFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall CReNavigateToParentTask::_IsLayoutSame(
        CReNavigateToParentTask *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  bool v4; // si
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  void *v8; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-8h] BYREF
  CReNavigateToParentTask *v10; // [rsp+60h] [rbp+20h] BYREF
  int v11; // [rsp+78h] [rbp+38h] BYREF

  v10 = this;
  v4 = 1;
  if ( IUnknown_QueryService(a2, &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, CReNavigateToParentTask **))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v10) >= 0
      && (int)GetLayoutDefinitionFromItem(0, a3, 0LL, &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v7) >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
               v7,
               &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
               &v6) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v11) >= 0 )
            v4 = v11 == (_DWORD)v10;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}
