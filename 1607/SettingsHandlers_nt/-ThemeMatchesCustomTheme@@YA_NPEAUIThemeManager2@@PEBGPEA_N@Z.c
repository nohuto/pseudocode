/*
 * XREFs of ?ThemeMatchesCustomTheme@@YA_NPEAUIThemeManager2@@PEBGPEA_N@Z @ 0x1802967C0
 * Callers:
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x18029597C (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall ThemeMatchesCustomTheme(struct IThemeManager2 *a1, const WCHAR *a2, bool *a3)
{
  char v6; // di
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+30h] BYREF
  int v10; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  lpString2[1] = (LPCWCH)-2LL;
  v6 = 0;
  *a3 = 0;
  v9 = 0;
  if ( (*(int (__fastcall **)(struct IThemeManager2 *, int *))(*(_QWORD *)a1 + 104LL))(a1, &v9) >= 0 && v9 >= 0 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(struct IThemeManager2 *, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(
           a1,
           (unsigned int)v9,
           &v11) >= 0 )
    {
      lpString2[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v11 + 264LL))(v11, 0xFFFFFFFFLL, lpString2) >= 0
        && CompareStringOrdinal(a2, -1, lpString2[0], -1, 1) == 2 )
      {
        v6 = 1;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 440LL))(v11, &v10) >= 0 )
          *a3 = v10 > 0;
      }
      SysFreeString((BSTR)lpString2[0]);
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v6;
}
