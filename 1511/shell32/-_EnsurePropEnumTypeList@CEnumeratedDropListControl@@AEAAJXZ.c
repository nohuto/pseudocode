/*
 * XREFs of ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ @ 0x18032A87C
 * Callers:
 *     ?v_GetIndexFromValue@CEnumeratedDropListControl@@MEAAJAEBUtagPROPVARIANT@@PEAI@Z @ 0x18032CC80 (-v_GetIndexFromValue@CEnumeratedDropListControl@@MEAAJAEBUtagPROPVARIANT@@PEAI@Z.c)
 *     ?v_GetTextFromIndex@CEnumeratedDropListControl@@MEAAJIPEAPEAG@Z @ 0x18032CDA0 (-v_GetTextFromIndex@CEnumeratedDropListControl@@MEAAJIPEAPEAG@Z.c)
 *     ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z @ 0x18032D1B0 (-v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z.c)
 *     ?v_GetValueFromIndex@CEnumeratedDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x18032D250 (-v_GetValueFromIndex@CEnumeratedDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumeratedDropListControl::_EnsurePropEnumTypeList(CEnumeratedDropListControl *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v1 )
  {
    if ( *((_QWORD *)this + 46) )
      return 0LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, GUID *, char *))(*(_QWORD *)v1 + 160LL))(
               *((_QWORD *)this + 11),
               &GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6,
               (char *)this + 368);
  }
  return result;
}
