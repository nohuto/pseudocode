/*
 * XREFs of sub_1802CFEE0 @ 0x1802CFEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CFEE0(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _QWORD *a3)
{
  __int64 v6; // rdi
  int Instance; // ebx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // r8
  _WORD *v12; // [rsp+30h] [rbp-69h] BYREF
  __int64 v13; // [rsp+38h] [rbp-61h]
  __int64 v14; // [rsp+40h] [rbp-59h]
  __int64 v15; // [rsp+48h] [rbp-51h] BYREF
  GUID pguid; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v17[80]; // [rsp+60h] [rbp-39h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_180008184(&v15);
  if ( (**a2)(a2, &stru_180612478, &v15) >= 0 )
  {
    v6 = v15;
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    (*(void (__fastcall **)(__int64, const PROPERTYKEY *, _WORD **))(*(_QWORD *)v6 + 136LL))(v6, &stru_1805F66C0, &v12);
  }
  Instance = 0;
  if ( !v12 || !*v12 )
  {
    if ( !*(_QWORD *)(a1 + 104) )
    {
      sub_180008184((__int64 *)(a1 + 104));
      Instance = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1806B6020, (LPVOID *)(a1 + 104));
      if ( Instance < 0 )
        goto LABEL_15;
    }
    v8 = *(_QWORD *)(a1 + 104);
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _WORD **))(*(_QWORD *)v8 + 120LL))(v8, a2, &v12);
    Instance = v9;
    if ( v9 < 0 )
    {
      if ( v9 != -2147217657 )
      {
        Instance = CoCreateGuid(&pguid);
        if ( Instance < 0 )
          goto LABEL_15;
        Instance = api_ms_win_shlwapi_ie_l1_1_0_24(&pguid, v17, 40LL);
        if ( Instance < 0 )
          goto LABEL_15;
        Instance = sub_1800C58B0((__int64)&v12, (__int64)v17, 0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( Instance < 0 )
        goto LABEL_15;
    }
  }
  if ( sub_18004C550(&v12) )
  {
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    *a3 = v10;
  }
LABEL_15:
  sub_180008184(&v15);
  sub_1800C57DC((__int64)&v12);
  return (unsigned int)Instance;
}
