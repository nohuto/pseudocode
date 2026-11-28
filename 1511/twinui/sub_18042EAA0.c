/*
 * XREFs of sub_18042EAA0 @ 0x18042EAA0
 * Callers:
 *     sub_18042CBB4 @ 0x18042CBB4 (sub_18042CBB4.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042EAA0(__int64 a1, volatile signed __int32 **a2, int a3)
{
  __int64 v3; // rsi
  volatile signed __int32 *v7; // rsi
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rbx

  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18068AEF0;
  *(_QWORD *)(a1 + 8) = off_18068AD20;
  *(_QWORD *)(a1 + 16) = off_18068AD40;
  *(_QWORD *)(a1 + 24) = off_18068ACE8;
  *(_QWORD *)(a1 + 40) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)a1 = &off_18068B4D0;
  *(_DWORD *)(a1 + 52) = a3;
  *(_QWORD *)(a1 + 8) = off_18068B548;
  *(_QWORD *)(a1 + 16) = off_18068B450;
  *(_QWORD *)(a1 + 24) = off_18068B498;
  sub_180034DFC((_QWORD *)(a1 + 56), a2);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 80));
  InitializeSRWLock((PSRWLOCK)(a1 + 88));
  *(_QWORD *)(a1 + 96) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 104));
  InitializeSRWLock((PSRWLOCK)(a1 + 112));
  v7 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == sub_18011ABA0 )
      sub_18011ABA0(v7);
    else
      v8(v7);
  }
  return a1;
}
