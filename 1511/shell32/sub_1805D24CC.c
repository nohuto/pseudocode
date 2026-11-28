/*
 * XREFs of sub_1805D24CC @ 0x1805D24CC
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1805D2680 (-Invoke@-$InvokeHelper@UIPopupCommandHandler@@V_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@$01@De.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_1805D24CC(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax

  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 32LL))(a3, *(_QWORD *)a1 + 12LL);
  *(_DWORD *)(*(_QWORD *)a1 + 8LL) = v5;
  if ( v5 >= 0
    && *(_DWORD *)(*(_QWORD *)a1 + 12LL) == *(_DWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 32LL)
                                                      + 4LL * *(unsigned int *)(**(_QWORD **)a1 + 48LL)) )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 8LL) = -2147023673;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
