/*
 * XREFs of sub_180538650 @ 0x180538650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180538650(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h]

  if ( *(_BYTE *)(a1 + 24) )
  {
    v1 = *(_QWORD *)(a1 + 48);
    if ( v1 )
    {
      LODWORD(v3) = *(_DWORD *)(a1 + 32) + (*(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32)) / 2;
      HIDWORD(v3) = *(_DWORD *)(a1 + 36);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 104LL))(v1, v3);
    }
  }
  return 0LL;
}
