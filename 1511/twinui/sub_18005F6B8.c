/*
 * XREFs of sub_18005F6B8 @ 0x18005F6B8
 * Callers:
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 *     sub_18005F3E0 @ 0x18005F3E0 (sub_18005F3E0.c)
 *     sub_18005F5A4 @ 0x18005F5A4 (sub_18005F5A4.c)
 *     sub_18005FF10 @ 0x18005FF10 (sub_18005FF10.c)
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_1803F1D18 @ 0x1803F1D18 (sub_1803F1D18.c)
 *     sub_1803F1DC8 @ 0x1803F1DC8 (sub_1803F1DC8.c)
 *     sub_1803F220C @ 0x1803F220C (sub_1803F220C.c)
 *     sub_1803F28F0 @ 0x1803F28F0 (sub_1803F28F0.c)
 *     sub_1803F29A0 @ 0x1803F29A0 (sub_1803F29A0.c)
 *     sub_1803F2CD0 @ 0x1803F2CD0 (sub_1803F2CD0.c)
 *     sub_1803F346C @ 0x1803F346C (sub_1803F346C.c)
 *     sub_1803F3500 @ 0x1803F3500 (sub_1803F3500.c)
 *     sub_1803F5950 @ 0x1803F5950 (sub_1803F5950.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005F6B8(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  int (__fastcall **v1)(_QWORD, void *, __int64 *); // rax
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v5 = 0LL;
  v2 = 2;
  if ( (*v1)(a1, &unk_1805EE3C8, &v5) >= 0 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) )
    v2 = 4;
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
