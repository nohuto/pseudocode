/*
 * XREFs of ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x1802B4724
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B3134 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetSearchFolderName @ 0x1805007D4 (GetSearchFolderName.c)
 */

__int64 __fastcall CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder(CDefView **this, struct _GUID *a2)
{
  unsigned int v3; // esi
  PCWSTR psz1; // [rsp+40h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-30h] BYREF
  __int64 v8; // [rsp+58h] [rbp-28h]
  PCWSTR psz2; // [rsp+60h] [rbp-20h] BYREF
  void *v10; // [rsp+68h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)IUnknown_QueryObject(
              this[68],
              (const struct _GUID *)&OID_ListDescription,
              &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
              &v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v10 + 24LL))(v10, &psz2) >= 0 )
    {
      if ( CoCreateInstance(
             &CLSID_ScopeFactory,
             0LL,
             1u,
             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
             (LPVOID *)SecuritySet) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               &v7) >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, struct _GUID *, __int64))(**(_QWORD **)SecuritySet + 56LL))(
                 *(_QWORD *)SecuritySet,
                 a2,
                 1LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0
              && (int)GetSearchFolderName(g_hinst, (__int64)&psz1) >= 0 )
            {
              LOBYTE(v3) = StrCmpW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz1);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      CoTaskMemFree((LPVOID)psz2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v3;
}
