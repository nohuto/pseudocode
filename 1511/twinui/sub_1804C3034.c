/*
 * XREFs of sub_1804C3034 @ 0x1804C3034
 * Callers:
 *     sub_1804C2360 @ 0x1804C2360 (sub_1804C2360.c)
 *     sub_1805D1ACC @ 0x1805D1ACC (sub_1805D1ACC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C3034(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // r9d
  LPVOID v8; // rdi
  LPVOID v10; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF

  v12 = 1;
  v6 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &v12) < 0 || v12 )
  {
    if ( (int)sub_180128CF0(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
                (const WCHAR *)L"IsActive",
                v7,
                &v10) >= 0
      && (_DWORD)v10 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v6 = CoCreateInstance(&rclsid, 0LL, 4u, &stru_180608DF8, &ppv);
      if ( v6 >= 0 )
      {
        v8 = ppv;
        v10 = 0LL;
        sub_180008184((__int64 *)&v10);
        v6 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, LPVOID *))(*(_QWORD *)v8 + 96LL))(
               v8,
               &unk_1806B2C70,
               &unk_1806B2C70,
               &v10);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 0LL,
                 &pszDefault,
                 0LL);
        sub_180008184((__int64 *)&v10);
      }
      sub_180008184((__int64 *)&ppv);
    }
    else
    {
      v10 = 0LL;
      sub_180008184((__int64 *)&v10);
      v6 = CoCreateInstance(&stru_1806A60E8, 0LL, 4u, &stru_1806D22B8, &v10);
      if ( v6 >= 0 )
      {
        v6 = combase_140(v10, 0LL);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, a1, a2, a3);
      }
      sub_180008184((__int64 *)&v10);
    }
  }
  return (unsigned int)v6;
}
