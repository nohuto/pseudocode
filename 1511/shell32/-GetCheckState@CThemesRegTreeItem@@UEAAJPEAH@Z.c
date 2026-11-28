/*
 * XREFs of ?GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z @ 0x1803AF580
 * Callers:
 *     ?SetCheckState@CThemesRegTreeItem@@UEAAJH@Z @ 0x1803AF760 (-SetCheckState@CThemesRegTreeItem@@UEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CThemesRegTreeItem::GetCheckState(CThemesRegTreeItem *this, int *a2)
{
  HRESULT Instance; // ebp
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-40h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-38h] BYREF

  Instance = CoCreateInstance(
               &CLSID_ThemeManager,
               0LL,
               1u,
               &GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6,
               (LPVOID *)SecuritySet);
  *a2 = 0;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)SecuritySet + 48LL))(
                 *(_QWORD *)SecuritySet,
                 &v6);
    if ( Instance >= 0 )
    {
      bstrString = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v6 + 40LL))(v6, &bstrString) >= 0
        && bstrString
        && *bstrString )
      {
        *a2 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      SysFreeString(bstrString);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  *((_DWORD *)this + 4) = *a2;
  return (unsigned int)Instance;
}
