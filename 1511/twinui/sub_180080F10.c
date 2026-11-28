/*
 * XREFs of sub_180080F10 @ 0x180080F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_180081090 @ 0x180081090 (sub_180081090.c)
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180080F10(__int64 a1, char a2)
{
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, __int128 *); // rdi
  void (__fastcall *v5)(__int64); // rdi
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 168) != a2 )
  {
    *(_BYTE *)(a1 + 168) = a2;
    sub_180064360((volatile signed __int32 *)a1);
  }
  if ( !*(_BYTE *)(a1 + 168) && *(_QWORD *)(a1 + 160) )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 288LL))(a1, 0LL);
  v3 = *(_QWORD *)(a1 + 216);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(a1 + 216));
  v7[0] = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v7[1] = 0LL;
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)sub_180099830 )
      sub_180099830(v3, &xmmword_1805EE448);
    else
      v4(v3, &xmmword_1805EE448);
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v5 == (char *)sub_1800887E0 )
      sub_1800887E0(v3);
    else
      v5(v3);
  }
  sub_180081090(a1);
  return sub_180088A04(v7);
}
