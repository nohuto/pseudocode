/*
 * XREFs of ?GetDefaultWidth@CPropertyUI@@UEAAJAEBU_GUID@@KPEAK@Z @ 0x1803B6B60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyUI::GetDefaultWidth(CPropertyUI *this, const struct _GUID *a2, DWORD a3, unsigned int *a4)
{
  HRESULT v5; // esi
  void *v7; // [rsp+20h] [rbp-48h] BYREF
  PROPERTYKEY v8; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0;
  v8.fmtid = *a2;
  v8.pid = a3;
  v5 = PSGetPropertyDescription(&v8, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v7 + 80LL))(v7, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
