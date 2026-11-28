/*
 * XREFs of sub_1803F0850 @ 0x1803F0850
 * Callers:
 *     sub_1803F1210 @ 0x1803F1210 (sub_1803F1210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D2E4 @ 0x18002D2E4 (sub_18002D2E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F0850(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ****v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall ****v4)(_QWORD, void *, __int64 *); // rbp
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(__int64 (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 8);
  v4 = &v2[*(_QWORD *)(a1 + 16)];
  while ( v2 != v4 )
  {
    v6 = 0LL;
    sub_18002D2E4(v2, &v6);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, *a2);
    sub_180008184(&v6);
    ++v2;
  }
  return 0LL;
}
