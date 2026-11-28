/*
 * XREFs of sub_18054B8A4 @ 0x18054B8A4
 * Callers:
 *     sub_180553894 @ 0x180553894 (sub_180553894.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180571C30 @ 0x180571C30 (sub_180571C30.c)
 */

__int64 __fastcall sub_18054B8A4(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1806A9940,
         &unk_1806A7580,
         &v9);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = v9;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(v6, 67567638LL, 0LL, &pv) >= 0 )
      goto LABEL_7;
    v11[0] = 0LL;
    v7 = v9;
    CoTaskMemFree(0LL);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 24LL))(v7, 458756LL, 0LL, v11);
    if ( v5 >= 0 )
    {
      v5 = sub_18005C208(Buffer, 128LL, L"Software\\Classes\\%s\\Application", v11[0]);
      if ( v5 >= 0 )
      {
        CoTaskMemFree(pv);
        v5 = sub_180571C30(-2147483647LL, Buffer, L"AppUserModelID", 2LL);
      }
    }
    CoTaskMemFree(v11[0]);
    if ( v5 >= 0 )
LABEL_7:
      v5 = SHCreateItemInKnownFolder(&kfid, 0x4000u, (PCWSTR)pv, &stru_1805F5EB8, a3);
    CoTaskMemFree(pv);
  }
  sub_180008184(&v9);
  return (unsigned int)v5;
}
