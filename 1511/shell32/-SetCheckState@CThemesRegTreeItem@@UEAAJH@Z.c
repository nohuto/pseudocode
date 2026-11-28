/*
 * XREFs of ?SetCheckState@CThemesRegTreeItem@@UEAAJH@Z @ 0x1803AF760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z @ 0x1803AF580 (-GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CThemesRegTreeItem::SetCheckState(CThemesRegTreeItem *this, int a2)
{
  HRESULT Instance; // r14d
  _DWORD *v3; // rbx
  const OLECHAR *v5; // rcx
  OLECHAR *v6; // rbx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  BOOL v11[2]; // [rsp+48h] [rbp-18h] BYREF

  Instance = 0;
  v3 = (_DWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 4) == 2 )
    CThemesRegTreeItem::GetCheckState(this, (int *)this + 4);
  if ( a2 != *v3 )
  {
    Instance = CoCreateInstance(
                 &CLSID_ThemeManager,
                 0LL,
                 1u,
                 &GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v5 = L"DefaultVisualStyleOn";
      if ( !a2 )
        v5 = L"DefaultVisualStyleOff";
      v6 = SysAllocString(v5);
      if ( v6 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, __int64 *, __int64 *, BOOL *))(**(_QWORD **)SecuritySet
                                                                                              + 64LL))(
                     *(_QWORD *)SecuritySet,
                     v6,
                     &v9,
                     &v10,
                     v11);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, *(_QWORD *)v11);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL))(v9, v10);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 56LL))(
                           *(_QWORD *)SecuritySet,
                           v9);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 88LL))(*(_QWORD *)SecuritySet);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
        }
      }
      else
      {
        Instance = -2147024882;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      SysFreeString(v6);
    }
  }
  return (unsigned int)Instance;
}
