/*
 * XREFs of sub_1803919A4 @ 0x1803919A4
 * Callers:
 *     sub_1803916D0 @ 0x1803916D0 (sub_1803916D0.c)
 *     sub_180391710 @ 0x180391710 (sub_180391710.c)
 *     sub_180391750 @ 0x180391750 (sub_180391750.c)
 *     sub_1803917B0 @ 0x1803917B0 (sub_1803917B0.c)
 *     sub_180391800 @ 0x180391800 (sub_180391800.c)
 *     sub_180391870 @ 0x180391870 (sub_180391870.c)
 *     sub_1803918E0 @ 0x1803918E0 (sub_1803918E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803921E4 @ 0x1803921E4 (sub_1803921E4.c)
 *     sub_180394EEC @ 0x180394EEC (sub_180394EEC.c)
 *     sub_180571E00 @ 0x180571E00 (sub_180571E00.c)
 */

__int64 __fastcall sub_1803919A4(__int64 a1)
{
  HRESULT Instance; // ebx
  LPVOID v3; // rdi
  LPVOID v4; // rdi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  Instance = *(_QWORD *)(a1 + 64) == 0LL ? 0x8007000E : 0;
  if ( !*(_BYTE *)(a1 + 84) && *(_QWORD *)(a1 + 64) )
  {
    ppv = 0LL;
    *(_BYTE *)(a1 + 84) = 1;
    if ( (int)sub_180571E00(
                -2147483646LL,
                L"SOFTWARE\\MICROSOFT\\WINDOWS\\CurrentVersion\\ImmersiveShell\\TileNotifications",
                L"CLSID",
                &rclsid) < 0 )
    {
      sub_1800CE624((__int64 *)(a1 + 72));
      Instance = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F2700, (LPVOID *)(a1 + 72));
      if ( Instance >= 0 )
      {
        v6 = 0LL;
        sub_180008184(&v6);
        Instance = sub_180394EEC(a1 + 24, &v6);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, _QWORD, int))(**(_QWORD **)(a1 + 72) + 24LL))(
                       *(_QWORD *)(a1 + 72),
                       v6,
                       dword_1806BDB38,
                       (unsigned int)a1,
                       0x10000000);
        goto LABEL_13;
      }
    }
    else
    {
      sub_1800CE624((__int64 *)&ppv);
      Instance = CoCreateInstance(&rclsid, 0LL, 0x15u, &stru_1805F3710, &ppv);
      if ( Instance >= 0 )
      {
        v6 = 0LL;
        v3 = ppv;
        sub_180008184(&v6);
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, &v6);
        if ( Instance >= 0 )
        {
          v8 = 0LL;
          v4 = ppv;
          sub_180008184(&v8);
          Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v8);
          if ( Instance >= 0 )
            sub_1803921E4(a1, v6, v8);
          sub_180008184(&v8);
        }
LABEL_13:
        sub_180008184(&v6);
      }
    }
    sub_1800CE624((__int64 *)&ppv);
  }
  return (unsigned int)Instance;
}
