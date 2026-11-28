/*
 * XREFs of ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x180335F30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     SHGetUserDisplayName @ 0x1800ECE90 (SHGetUserDisplayName.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     WPP_SF__guid_ @ 0x18032245C (WPP_SF__guid_.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedUserInfo(void *a1)
{
  HRESULT v1; // edi
  unsigned int i; // ebx
  __int64 v4; // [rsp+38h] [rbp-D0h] BYREF
  void *ppv; // [rsp+40h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v8; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v9; // [rsp+60h] [rbp-A8h] BYREF
  ULONG nSize; // [rsp+64h] [rbp-A4h] BYREF
  _BYTE v11[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+78h] [rbp-90h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x12u, (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
  }
  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    if ( SHCoCreateInstance(0LL, &CLSID_WSDPublisher, 0LL, &GUID_ea5593e3_e0be_462c_b86b_effeb804a7d1, &ppv) >= 0 )
    {
      if ( CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v8) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v4) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v9) >= 0 && v9 )
          {
            for ( i = 0; i < v9; ++i )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
                     v4,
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
                    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
                    {
                      WPP_SF__guid_(
                        *((_QWORD *)WPP_GLOBAL_Control + 12),
                        0x13u,
                        (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids,
                        (__int64)v11);
                    }
                    (*(void (__fastcall **)(void *, _BYTE *, WCHAR *))(*(_QWORD *)ppv + 32LL))(ppv, v11, String1);
                  }
                  CoTaskMemFree((LPVOID)lpString2);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v1 )
      CoUninitialize();
  }
  return 0LL;
}
