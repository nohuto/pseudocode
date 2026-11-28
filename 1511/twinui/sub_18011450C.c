/*
 * XREFs of sub_18011450C @ 0x18011450C
 * Callers:
 *     sub_18011442C @ 0x18011442C (sub_18011442C.c)
 *     sub_1803EE3AC @ 0x1803EE3AC (sub_1803EE3AC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011450C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18060C3C0;
  *(_QWORD *)(a1 + 8) = &off_18060C378;
  *(_QWORD *)(a1 + 16) = &off_18060C300;
  *(_QWORD *)(a1 + 24) = &off_18060C2E0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = off_18060C0A8;
  *(_QWORD *)(a1 + 8) = off_18060C060;
  *(_QWORD *)(a1 + 16) = off_18060BFE8;
  *(_QWORD *)(a1 + 24) = off_18060BFC8;
  *(_DWORD *)(a1 + 100) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
