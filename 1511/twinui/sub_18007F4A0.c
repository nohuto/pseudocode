/*
 * XREFs of sub_18007F4A0 @ 0x18007F4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18006B2C0 @ 0x18006B2C0 (sub_18006B2C0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18007F4A0(__int64 a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(__int64, __int128 *); // rdi
  void (__fastcall *v4)(__int64); // rdi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, unsigned int *, unsigned int, __int64); // rbp
  void (__fastcall *v7)(__int64, _QWORD, _QWORD); // rbx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 216);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*(_QWORD *)(a1 + 216));
  v9 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v10 = 0LL;
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v3 == (char *)sub_180099830 )
      sub_180099830(v1, &xmmword_1805EE448);
    else
      v3(v1, &xmmword_1805EE448);
    v4 = *(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v4 == (char *)sub_1800887E0 )
      sub_1800887E0(v1);
    else
      v4(v1);
  }
  sub_18006B2C0(a1);
  if ( !(unsigned __int8)sub_1800DA714(a1 + 48) )
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( v5 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v5 + 24LL);
      if ( v6 == sub_18007A000 )
        sub_18007A000(*(_QWORD *)(a1 + 80), (unsigned int *)(a1 + 48), 0, 0LL);
      else
        ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, __int64, __int64))v6)(
          *(_QWORD *)(a1 + 80),
          a1 + 48,
          0LL,
          0LL,
          v9,
          v10);
    }
    v7 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 520LL);
    if ( (char *)v7 == (char *)sub_18007F5F0 )
      sub_18007F5F0(a1, 0LL, 0LL);
    else
      v7(a1, 0LL, 0LL);
    if ( *(_DWORD *)(a1 + 88) == 1 )
      sub_1800657A4(a1, (__int64 *)(a1 + 136));
  }
  return sub_180088A04(&v9);
}
