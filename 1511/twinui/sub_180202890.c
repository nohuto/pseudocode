/*
 * XREFs of sub_180202890 @ 0x180202890
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180202890(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // esi
  unsigned int i; // ebp
  __int64 v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  v2 = *(_QWORD *)(a1 + 184);
  v4 = -2147467259;
  if ( v2 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v9) >= 0 )
    {
      for ( i = 0; i < (unsigned int)v9; ++i )
      {
        if ( v4 >= 0 )
          break;
        v6 = *(_QWORD *)(a1 + 184);
        v8 = 0LL;
        sub_1800CE624(&v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               i,
               &unk_18061FBB8,
               &v8) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == 8 )
        {
          v4 = 0;
        }
        sub_1800CE624(&v8);
      }
    }
  }
  return (unsigned int)v4;
}
