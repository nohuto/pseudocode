/*
 * XREFs of sub_1805056E0 @ 0x1805056E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_1805056E0(IUnknown *a1, unsigned int a2)
{
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_INameSpaceTreeControl, &GUID_5925316d_20b6_4ff9_a980_96482aa885de, &v4) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
  if ( v4 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  return 1;
}
