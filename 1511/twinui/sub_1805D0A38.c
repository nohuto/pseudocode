/*
 * XREFs of sub_1805D0A38 @ 0x1805D0A38
 * Callers:
 *     sub_1805CFC6C @ 0x1805CFC6C (sub_1805CFC6C.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AEAA4 @ 0x1802AEAA4 (sub_1802AEAA4.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_18055FFA0 @ 0x18055FFA0 (sub_18055FFA0.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 *     sub_180560764 @ 0x180560764 (sub_180560764.c)
 */

__int64 __fastcall sub_1805D0A38(__int64 a1)
{
  const WCHAR *v2; // rcx
  HRESULT v3; // eax
  void (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rdi
  __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  HWND v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+50h] [rbp-B0h] BYREF
  int v10; // [rsp+54h] [rbp-ACh]
  LPWSTR v11; // [rsp+98h] [rbp-68h]
  __int64 v12[3]; // [rsp+100h] [rbp+0h] BYREF
  LPWSTR ppwsz; // [rsp+118h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  if ( SHCreateItemInKnownFolder(
         &kfid,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &stru_1805F5EB8,
         &ppv) >= 0 )
  {
    sub_18055FFA0((__int64)&v9, (IShellItem *)ppv);
    v10 |= 0x400u;
    if ( (int)sub_180548564(a1, (__int64 *)v8) >= 0 )
      sub_180560764(&v9, v8[0]);
    v6 = 0LL;
    LODWORD(v8[0]) = 2;
    if ( (int)sub_1802AEAA4(&v6, (int *)v8) >= 0 )
    {
      *(_DWORD *)(v6 + 128) = 1;
      *(_DWORD *)(v6 + 132) = 1;
      v2 = (const WCHAR *)L"page=SettingsPagePCSystemDevices&action=SystemSettings_Device_Add&parameter=Miracast";
      if ( *(_DWORD *)(a1 + 456) != 8 )
        v2 = L"page=SettingsPagePCSystemDevices";
      v10 |= 0x4000u;
      v3 = SHStrDupW(v2, &ppwsz);
      v11 = ppwsz;
      if ( v3 >= 0 )
      {
        if ( v6 )
          v4 = (void (__fastcall ***)(_QWORD, const IID *, __int64 *))(v6 + 32);
        else
          v4 = 0LL;
        sub_180050ABC(v12);
        if ( v4 )
          (**v4)(v4, &iid, v12);
        sub_180560074((__int64)&v9);
        sub_180050ABC(v12);
      }
    }
    sub_180008184(&v6);
    sub_18055FFDC((__int64)&v9);
  }
  return sub_180008184((__int64 *)&ppv);
}
