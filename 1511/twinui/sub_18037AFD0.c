/*
 * XREFs of sub_18037AFD0 @ 0x18037AFD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037C82C @ 0x18037C82C (sub_18037C82C.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037ED24 @ 0x18037ED24 (sub_18037ED24.c)
 *     sub_18037FE98 @ 0x18037FE98 (sub_18037FE98.c)
 *     sub_1803823BC @ 0x1803823BC (sub_1803823BC.c)
 *     sub_180384164 @ 0x180384164 (sub_180384164.c)
 */

void __fastcall sub_18037AFD0(__int64 a1, int a2)
{
  __int64 v3; // rbp
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 88) != a2 )
  {
    v3 = a1 - 16;
    *(_DWORD *)(a1 + 88) = a2;
    *(_DWORD *)(a1 - 16 + 36) = sub_18037C82C(a1 - 16);
    if ( *(_DWORD *)(a1 + 88) != 2 && *(_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL) && (int)sub_18037DA94(v3) >= 0 )
    {
      LOBYTE(v4) = 1;
      sub_180384164(*(_QWORD *)(a1 + 64), 0LL, v4);
    }
    sub_18037FE98(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 48));
    if ( (unsigned int)(*(_DWORD *)(a1 + 88) - 4) <= 1 && (unsigned __int8)sub_18037ED24(v3) )
    {
      v5 = *(_QWORD *)(a1 + 48);
      v6 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64, int))(*(_QWORD *)v5 + 24LL))(v5, 0LL, &v6, v3, 3);
    }
    if ( *(_DWORD *)(a1 + 88) == 2 && *(_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL) && (int)sub_18037DA94(v3) >= 0 )
    {
      sub_180384164(*(_QWORD *)(a1 + 64), 7LL, 0LL);
      sub_1803823BC(*(_QWORD *)(a1 + 64));
    }
  }
}
