/*
 * XREFs of sub_180566C84 @ 0x180566C84
 * Callers:
 *     sub_180553F04 @ 0x180553F04 (sub_180553F04.c)
 *     sub_18055F4F0 @ 0x18055F4F0 (sub_18055F4F0.c)
 *     sub_180568BB8 @ 0x180568BB8 (sub_180568BB8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180566C84(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), int *a2)
{
  __int64 (__fastcall **v2)(_QWORD, void *, __int64 *); // rax
  int v4; // esi
  __int64 v5; // rdi
  LCID v6; // eax
  int v7; // ecx
  LPCWSTR lpName; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  v2 = *a1;
  v10 = 0LL;
  v4 = (*v2)(a1, &unk_180621D68, &v10);
  if ( v4 >= 0 )
  {
    lpName = 0LL;
    v5 = v10;
    CoTaskMemFree(0LL);
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v5 + 120LL))(v5, &lpName);
    if ( v4 >= 0 )
    {
      v6 = LocaleNameToLCID(lpName, 0);
      v7 = 127;
      if ( v6 != 4096 )
        v7 = v6;
      *a2 = v7;
    }
    CoTaskMemFree((LPVOID)lpName);
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v4;
}
