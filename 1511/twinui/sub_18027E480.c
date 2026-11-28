/*
 * XREFs of sub_18027E480 @ 0x18027E480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F2BC4 @ 0x1800F2BC4 (sub_1800F2BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027F7E4 @ 0x18027F7E4 (sub_18027F7E4.c)
 */

__int64 __fastcall sub_18027E480(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdx

  if ( (a3 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 352);
    if ( v5 && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 56LL))(*(_QWORD *)(a1 + 352)) )
    {
      LOBYTE(v6) = 1;
      sub_1800F2BC4(a1 - 64, v6);
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 132);
    *(_DWORD *)(a1 + 128) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    sub_18027F7E4(a1 - 64);
  }
  return 0LL;
}
