/*
 * XREFs of IUnknown_GetPropertyKey @ 0x180506E70
 * Callers:
 *     CreateSimplePropertyChangeFromUnknown @ 0x18028A040 (CreateSimplePropertyChangeFromUnknown.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_GetPropertyKey(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), PROPERTYKEY *a2)
{
  int v4; // ebp
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)(**a1)(a1, &GUID_fc0ca0a7_c316_4fd2_9031_3e628e6d4f23, &v6) < 0 )
  {
    v4 = (**a1)(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v7);
    if ( v4 < 0 )
    {
      *a2 = PKEY_Null;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v7 + 24LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v6 + 32LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
