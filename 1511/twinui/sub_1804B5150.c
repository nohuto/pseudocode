/*
 * XREFs of sub_1804B5150 @ 0x1804B5150
 * Callers:
 *     sub_1804B1B1C @ 0x1804B1B1C (sub_1804B1B1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B48A4 @ 0x1804B48A4 (sub_1804B48A4.c)
 */

__int64 __fastcall sub_1804B5150(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( *(_DWORD *)(a1 + 16) == 1 )
  {
    v7 = 0LL;
    sub_1804B48A4(v6);
    v2 = TWINAPI_11(*(_QWORD *)(a1 + 24), &unk_18061F0E0, &unk_1806252D0, &v7);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 32LL))(v7, a2);
      sub_18013F888((__int64)v6);
    }
    sub_18013F888((__int64)v6);
    sub_180008184(&v7);
  }
  return (unsigned int)v2;
}
