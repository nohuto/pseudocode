/*
 * XREFs of sub_1C00324D8 @ 0x1C00324D8
 * Callers:
 *     sub_1C0006AE8 @ 0x1C0006AE8 (sub_1C0006AE8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00324D8(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edx
  unsigned int (__fastcall *v3)(_QWORD, _QWORD); // rax

  v1 = a1[137];
  v2 = 6;
  if ( *(_DWORD *)(v1 + 32) >= 0x12Cu )
  {
    v3 = *(unsigned int (__fastcall **)(_QWORD, _QWORD))(v1 + 752);
    if ( v3 )
      return v3(a1[136], a1[658]);
  }
  return v2;
}
