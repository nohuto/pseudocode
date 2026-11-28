/*
 * XREFs of sub_180590F1C @ 0x180590F1C
 * Callers:
 *     sub_180590E50 @ 0x180590E50 (sub_180590E50.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18012A78C @ 0x18012A78C (sub_18012A78C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 *     sub_180591118 @ 0x180591118 (sub_180591118.c)
 */

__int64 __fastcall sub_180590F1C(int *a1)
{
  int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // bl
  __int64 v7; // [rsp+20h] [rbp-10h]
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0;
  if ( (int)sub_18012A78C((__int64)L"Colors", &hKey) < 0
    || ((v8 = *(_QWORD *)a1, sub_180113F18(hKey, 0LL, (const WCHAR *)L"StartColor", &v8) < 0)
     || sub_180113F18(hKey, 0LL, (const WCHAR *)L"AccentColor", (char *)&v8 + 4) < 0
     || v8 != *(_QWORD *)a1
      ? (v5 = 1)
      : (v5 = 0),
        RegCloseKey(hKey),
        v5) )
  {
    v2 = sub_180591118(v4, v3, &v8);
    if ( v2 < 0 )
    {
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 228) & 4) != 0 )
        sub_1802235B4(*((_QWORD *)RequestContext + 27), 0xCu, (__int64)&stru_1806DA8E0, v2);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, int))(*(_QWORD *)v8 + 48LL))(
             v8,
             L"Colors",
             L"StartColor",
             (unsigned int)*a1,
             1);
      if ( v2 < 0
        || (v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, int))(*(_QWORD *)v8 + 48LL))(
                   v8,
                   L"Colors",
                   L"AccentColor",
                   (unsigned int)a1[1],
                   1),
            v2 < 0) )
      {
        if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 228) & 4) != 0 )
          sub_1802235B4(*((_QWORD *)RequestContext + 27), 0xBu, (__int64)&stru_1806DA8E0, v2);
      }
      else if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 228) & 1) != 0 )
      {
        LODWORD(v7) = a1[1];
        sub_180541C50(*((_QWORD *)RequestContext + 27), 0xAu, &stru_1806DA8E0, *a1, v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v2;
}
