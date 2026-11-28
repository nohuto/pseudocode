/*
 * XREFs of sub_18043C8C0 @ 0x18043C8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054D24 @ 0x180054D24 (sub_180054D24.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18043C8C0(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // rdi
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 256);
  v3 = *(_QWORD *)(a1 + 256);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 64LL))(*(_QWORD *)(a1 + 256));
    if ( *(_QWORD *)(a1 + 240) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 136LL))(
             *(_QWORD *)(a1 + 96),
             *(_QWORD *)(a1 + 240));
      if ( v4 >= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 136) + 24LL))(*(_QWORD *)(a1 + 136));
      else
        sub_180145174(
          (int)retaddr,
          685,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v4);
      sub_1800CA7D0((__int64 *)(a1 + 240));
    }
    sub_180054D24(v1);
  }
}
