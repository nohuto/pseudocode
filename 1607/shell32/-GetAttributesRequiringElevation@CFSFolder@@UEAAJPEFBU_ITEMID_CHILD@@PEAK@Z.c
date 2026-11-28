/*
 * XREFs of ?GetAttributesRequiringElevation@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18043A860
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x18043D520 (-SHCheckPathPermissions@@YAJPEBGHKPEAK@Z.c)
 */

__int64 __fastcall CFSFolder::GetAttributesRequiringElevation(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // edx
  unsigned int v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR FileName[264]; // [rsp+250h] [rbp+150h] BYREF

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)this + 4) + 72LL))(
         (char *)this + 32,
         a2,
         FileName,
         260LL);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW((char *)pszPath, 260LL, (char *)FileName);
    if ( v7 >= 0 )
    {
      if ( PathStripToRootW(pszPath) )
      {
        if ( GetDriveTypeW(pszPath) == 3 )
        {
          v10[0] = 0;
          v7 = SHCheckPathPermissions(FileName, v8, 0x2000000u, v10);
          if ( v7 >= 0 )
          {
            if ( (v10[0] & 0x120116) != 0x120116 )
              v6 = 16;
            if ( (v10[0] & 0x10000) == 0 )
              v6 |= 0x20u;
            if ( IUnknown_QueryService(
                   *((IUnknown **)this - 30),
                   &IID_IFolderView,
                   &GUID_c57cc5a4_49a0_4c2c_9ce1_30e2cc589e52,
                   &ppvOut) >= 0 )
            {
              if ( (*(int (__fastcall **)(char *, const struct _ITEMID_CHILD *, GUID *, unsigned int *))(*((_QWORD *)this - 4) + 24LL))(
                     (char *)this - 32,
                     a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     v10) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *(_QWORD *)v10) >= 0 )
                  v6 &= ~0x10u;
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            }
          }
        }
      }
    }
  }
  *a3 = v6;
  return (unsigned int)v7;
}
