/*
 * XREFs of sub_1C0032588 @ 0x1C0032588
 * Callers:
 *     sub_1C0006A08 @ 0x1C0006A08 (sub_1C0006A08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0032588(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d
  unsigned int (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rax

  v2 = a1[137];
  v3 = 6;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu )
  {
    v4 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 744);
    if ( v4 )
      return v4(a1[136], a1[658], *(_QWORD *)(a2 + 88));
  }
  return v3;
}
