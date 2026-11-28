/*
 * XREFs of sub_1800811A8 @ 0x1800811A8
 * Callers:
 *     sub_18012BEB0 @ 0x18012BEB0 (sub_18012BEB0.c)
 *     sub_1803EF3F0 @ 0x1803EF3F0 (sub_1803EF3F0.c)
 * Callees:
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_180099880 @ 0x180099880 (sub_180099880.c)
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800811A8(__int64 a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(__int64, __int128 *); // rdi
  void (__fastcall *v4)(__int64); // rdi
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, __int64 (__fastcall *)(__int64, _QWORD *, __int64), __int64 *); // rsi
  void (__fastcall *v7)(__int64, _QWORD); // rdi
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 552);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*(_QWORD *)(a1 + 552));
  v9[0] = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v9[1] = 0LL;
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
  v5 = *(_QWORD *)(a1 + 600);
  if ( v5 )
  {
    v10 = a1;
    v6 = *(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, _QWORD *, __int64), __int64 *))(*(_QWORD *)v5 + 80LL);
    if ( (char *)v6 == (char *)sub_1800FECF0 )
      sub_1800FECF0(v5, sub_18005D390, &v10);
    else
      v6(v5, sub_18005D390, &v10);
  }
  if ( v1 )
  {
    v7 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 32LL);
    if ( (char *)v7 == (char *)sub_180099880 )
      sub_180099880(v1, 0LL);
    else
      v7(v1, 0LL);
  }
  return sub_180127748(v9);
}
