/*
 * XREFs of GetInt32Property @ 0x18055FD1C
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180108B00 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetInt32Property(__int64 a1, __int64 a2, __int64 a3, LONG *a4)
{
  int v5; // ebx
  VARIANTARG SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  memset(&SecuritySet, 0, sizeof(SecuritySet));
  *a4 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, VARIANTARG *))(*(_QWORD *)a1 + 136LL))(
         a1,
         a2,
         &PKEY_ControlPanel_EnableInSafeMode,
         &SecuritySet);
  if ( v5 >= 0 )
  {
    v5 = VariantToInt32(&SecuritySet, a4);
    if ( !v5 )
      v5 = SecuritySet.vt == 0;
    VariantClear(&SecuritySet);
  }
  return (unsigned int)v5;
}
