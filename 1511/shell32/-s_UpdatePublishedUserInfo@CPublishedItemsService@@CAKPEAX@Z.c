/*
 * XREFs of ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x180370240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     SHGetUserDisplayName @ 0x180130820 (SHGetUserDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF__guid_ @ 0x180370674 (WPP_SF__guid_.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedUserInfo(void *a1)
{
  HRESULT v1; // r14d
  unsigned int i; // esi
  void *ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+40h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+50h] [rbp-B8h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v9; // [rsp+60h] [rbp-A8h] BYREF
  ULONG nSize; // [rsp+64h] [rbp-A4h] BYREF
  _BYTE v11[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+78h] [rbp-90h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0x12u, (__int64)&WPP_233039298a162bf3ab717bda22157054_Traceguids);
  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    if ( SHCoCreateInstance(0LL, &CLSID_WSDPublisher, 0LL, &GUID_ea5593e3_e0be_462c_b86b_effeb804a7d1, &ppv) >= 0 )
    {
      if ( CoCreateInstance(
             &CLSID_HomeGroupCollection,
             0LL,
             1u,
             &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
             (LPVOID *)SecuritySet) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(*(_QWORD *)SecuritySet, &v5) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &v9) >= 0 && v9 )
          {
            for ( i = 0; i < v9; ++i )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
                     v5,
                     i,
                     &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                     &v7) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 48LL))(v7, v11) >= 0
                  && (*(int (__fastcall **)(void *, _BYTE *, LPCWCH *))(*(_QWORD *)ppv + 24LL))(ppv, v11, &lpString2) >= 0 )
                {
                  nSize = 260;
                  if ( (int)SHGetUserDisplayName((char *)String1, &nSize) >= 0
                    && CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2 )
                  {
                    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                      && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
                    {
                      WPP_SF__guid_(
                        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                        19LL,
                        &WPP_233039298a162bf3ab717bda22157054_Traceguids,
                        v11);
                    }
                    (*(void (__fastcall **)(void *, _BYTE *, WCHAR *))(*(_QWORD *)ppv + 32LL))(ppv, v11, String1);
                  }
                  CoTaskMemFree((LPVOID)lpString2);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v1 )
      CoUninitialize();
  }
  return 0LL;
}
