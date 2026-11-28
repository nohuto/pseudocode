/*
 * XREFs of ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1802DE28C
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802DC1D0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x1802DCE60 (-IsSearchHome@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _IsScopeSearchHome(struct IScope *a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+50h] [rbp+18h] BYREF
  __int64 v4; // [rsp+58h] [rbp+20h] BYREF
  struct IShellItem *v5; // [rsp+60h] [rbp+28h] BYREF
  __int64 v6; // [rsp+68h] [rbp+30h] BYREF

  v1 = 0;
  if ( a1
    && (*(int (__fastcall **)(struct IScope *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         0LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v3) >= 0
      && v3 == 1
      && (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
           v4,
           0LL,
           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
           &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v6 + 120LL))(
             v6,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v5) >= 0 )
      {
        v1 = IsSearchHome(v5);
        ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
