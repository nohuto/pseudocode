/*
 * XREFs of ?s_CreateUsersFilesDescription@CPublishedMessage@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x180481480
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x1804819C8 (CPublishedUsersFilesDescription_CreateInstance.c)
 */

__int64 __fastcall CPublishedMessage::s_CreateUsersFilesDescription(
        struct IUnknown *a1,
        char a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  int Instance; // esi
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v11);
  if ( Instance >= 0 )
  {
    v8 = *v11;
    if ( a2 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v8)(
                   v11,
                   &GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
                   &v10);
      if ( Instance < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
        return (unsigned int)Instance;
      }
      Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 24LL))(v10, &pv);
      if ( Instance >= 0 )
      {
        Instance = CPublishedUsersFilesDescription_CreateInstance((unsigned __int16 *)pv);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v11 + 40))(v11, v12);
          if ( Instance >= 0 )
            Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v12)(
                         v12,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         a4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v8 + 32))(
                   v11,
                   a3,
                   &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v10);
      if ( Instance < 0 )
      {
        if ( Instance == -2147024809 )
          Instance = -2147319765;
        goto LABEL_15;
      }
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v10)(
                   v10,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    goto LABEL_15;
  }
  return (unsigned int)Instance;
}
