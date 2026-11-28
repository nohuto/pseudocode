/*
 * XREFs of sub_1C000AB1C @ 0x1C000AB1C
 * Callers:
 *     sub_1C0019580 @ 0x1C0019580 (sub_1C0019580.c)
 * Callees:
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C000AB1C(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  __int64 (__fastcall *v4)(_QWORD, __int64, __int64); // rax
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = -1073741637;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v2 + 712);
    if ( v4 )
    {
      v5 = v4(*(_QWORD *)(a1 + 1088), a2, 3221225659LL);
      v6 = sub_1C000AC70(v5);
      v3 = sub_1C0015424(0LL, v6);
    }
  }
  result = 2LL;
  if ( (v3 & 0xC0000000) != 0xC0000000 )
    return 0LL;
  return result;
}
