/*
 * XREFs of sub_180547B28 @ 0x180547B28
 * Callers:
 *     sub_1802B2B10 @ 0x1802B2B10 (sub_1802B2B10.c)
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 *     sub_1802B6B84 @ 0x1802B6B84 (sub_1802B6B84.c)
 *     sub_1802B77F4 @ 0x1802B77F4 (sub_1802B77F4.c)
 *     sub_18056113C @ 0x18056113C (sub_18056113C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180547B28(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // esi
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  *a4 = 0LL;
  v6 = SHELL32_764(&unk_1806A6DA8, &unk_1806AADA0, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v8)(v8, &unk_1806AAD70, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
