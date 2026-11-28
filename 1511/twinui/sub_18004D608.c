/*
 * XREFs of sub_18004D608 @ 0x18004D608
 * Callers:
 *     sub_18004D5D0 @ 0x18004D5D0 (sub_18004D5D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C7F0 @ 0x18004C7F0 (sub_18004C7F0.c)
 *     sub_18004D070 @ 0x18004D070 (sub_18004D070.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004D608(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 *(__fastcall *v3)(__int64 *, char); // rsi
  __int64 result; // rax

  v1 = *(__int64 **)(a1 + 48);
  *(_QWORD *)a1 = &off_18060DC08;
  *(_QWORD *)(a1 + 8) = off_18060DBE8;
  *(_QWORD *)(a1 + 16) = off_18060DBC0;
  *(_QWORD *)(a1 + 24) = off_18060DB98;
  if ( v1 )
  {
    v3 = *(__int64 *(__fastcall **)(__int64 *, char))*v1;
    if ( v3 == sub_18004D070 )
    {
      sub_18004D070(v1, 1);
    }
    else if ( v3 == sub_18004C7F0 )
    {
      sub_18004C7F0(v1, 1);
    }
    else
    {
      v3(v1, 1);
    }
  }
  sub_1800F83B0(a1 + 56);
  result = sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return result;
}
