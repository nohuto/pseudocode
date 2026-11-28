/*
 * XREFs of sub_18033C11C @ 0x18033C11C
 * Callers:
 *     sub_18033B7A4 @ 0x18033B7A4 (sub_18033B7A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A244 @ 0x18030A244 (sub_18030A244.c)
 *     sub_18033B438 @ 0x18033B438 (sub_18033B438.c)
 */

__int64 __fastcall sub_18033C11C(__int64 *a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  v7 = sub_18030A244(a3);
  if ( v7 )
  {
    v8 = *a1;
    pv[0] = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, a2, pv) >= 0
      && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7) )
    {
      v10 = *(_QWORD *)v7;
      v11 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*a1 + 64LL))(*a1);
      (*(void (__fastcall **)(__int64, __int64))(v10 + 48))(v7, v11);
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v12);
      sub_18033B438(a1, a2);
      ++*a4;
    }
    CoTaskMemFree(pv[0]);
  }
  return 0LL;
}
