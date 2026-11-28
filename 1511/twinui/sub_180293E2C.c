/*
 * XREFs of sub_180293E2C @ 0x180293E2C
 * Callers:
 *     sub_180295280 @ 0x180295280 (sub_180295280.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall sub_180293E2C(__int64 **a1)
{
  __int64 v2; // rbx
  __int64 *v3; // rdi
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  sub_18013F7D8(v5);
  v6 = 0LL;
  v2 = **a1;
  v3 = sub_180274C68(&v6);
  if ( (*(int (__fastcall **)(__int64 *, const GUID *, const IID *, __int64 *, __int64))(v2 + 24))(
         *a1,
         &stru_180608888,
         &stru_1806087B8,
         v3,
         -2LL) >= 0 )
  {
    combase_140(v6, 0LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 0xFFFFLL);
  }
  sub_180008184(&v6);
  return sub_18013F888((__int64)v5);
}
