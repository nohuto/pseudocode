/*
 * XREFs of sub_18001DE24 @ 0x18001DE24
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18001DE24(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 184), &v8);
    v5 = 0;
    if ( v8 )
    {
      while ( 1 )
      {
        v9 = 0LL;
        v6 = *(_QWORD *)(a1 + 184);
        sub_1800CE624(&v9);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               v5,
               &unk_18061FBB8,
               &v9) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9) == a2 )
        {
          break;
        }
        sub_1800CE624(&v9);
        if ( ++v5 >= v8 )
          return;
      }
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
      dwmapi_139(v7, 43LL);
      sub_1800CE624(&v9);
    }
  }
}
