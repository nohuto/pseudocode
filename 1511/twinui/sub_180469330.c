/*
 * XREFs of sub_180469330 @ 0x180469330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180469330(__int64 a1, const ITEMIDLIST *a2)
{
  int v3; // ebx
  wchar_t *v5[3]; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+28h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v3 = SHGetNameFromIDList(a2, SIGDN_DESKTOPABSOLUTEEDITING, (PWSTR *)&pv);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v3 = CoCreateInstance(&stru_1806A97C0, 0LL, 1u, &stru_1806CC068, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64))(*(_QWORD *)ppv + 24LL))(
             ppv,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU",
             26LL);
      if ( v3 >= 0 )
      {
        memset(v5, 0, sizeof(v5));
        v3 = sub_1800C5F00(v5, L"%s\\1", pv);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *))(*(_QWORD *)ppv + 32LL))(ppv, v5[0]);
        sub_1800C57DC((__int64)v5);
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v3;
}
