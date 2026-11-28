/*
 * XREFs of sub_18051F678 @ 0x18051F678
 * Callers:
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18051F678(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v6; // [rsp+70h] [rbp+18h] BYREF

  v5 = a1;
  memset(v4, 0, 24);
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x9424u, a3, &v6, &v5)
    && (int)sub_1800C58B0((__int64)v4, (__int64)v6, (unsigned __int16)v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 256LL))(a2, v4[0], 0LL);
  }
  sub_1800C57DC((__int64)v4);
}
