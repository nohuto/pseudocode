/*
 * XREFs of sub_18002C5A4 @ 0x18002C5A4
 * Callers:
 *     sub_18002E160 @ 0x18002E160 (sub_18002E160.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002F53C @ 0x18002F53C (sub_18002F53C.c)
 *     sub_18002F68C @ 0x18002F68C (sub_18002F68C.c)
 *     sub_1803F5BF0 @ 0x1803F5BF0 (sub_1803F5BF0.c)
 *     sub_1803F950C @ 0x1803F950C (sub_1803F950C.c)
 *     sub_1803F9718 @ 0x1803F9718 (sub_1803F9718.c)
 *     sub_1803FD9DC @ 0x1803FD9DC (sub_1803FD9DC.c)
 *     sub_1803FDA98 @ 0x1803FDA98 (sub_1803FDA98.c)
 *     sub_1803FDB64 @ 0x1803FDB64 (sub_1803FDB64.c)
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1803FE6E0 @ 0x1803FE6E0 (sub_1803FE6E0.c)
 *     sub_1803FE820 @ 0x1803FE820 (sub_1803FE820.c)
 *     sub_1803FE960 @ 0x1803FE960 (sub_1803FE960.c)
 *     sub_1803FEB40 @ 0x1803FEB40 (sub_1803FEB40.c)
 *     sub_1803FEDA0 @ 0x1803FEDA0 (sub_1803FEDA0.c)
 * Callees:
 *     sub_1800359B0 @ 0x1800359B0 (sub_1800359B0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C5A4(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800964C0 )
    {
      return sub_1800964C0(v1);
    }
    else if ( v3 == sub_1800359B0 )
    {
      return sub_1800359B0(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
