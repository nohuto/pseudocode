/*
 * XREFs of sub_180063DBC @ 0x180063DBC
 * Callers:
 *     sub_1800FDDAC @ 0x1800FDDAC (sub_1800FDDAC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180063DBC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805EE8E8;
  *(_QWORD *)(a1 + 8) = &off_1805EE8A0;
  *(_QWORD *)(a1 + 16) = &off_1805EE878;
  *(_QWORD *)(a1 + 24) = &off_1805EE858;
  *(_QWORD *)(a1 + 32) = &off_1805EE828;
  *(_QWORD *)(a1 + 40) = &off_1805EE7E8;
  *(_QWORD *)(a1 + 48) = &off_1805EE790;
  *(_QWORD *)(a1 + 56) = &off_1805EE770;
  *(_QWORD *)(a1 + 64) = &off_1805EE740;
  *(_QWORD *)(a1 + 72) = &off_1805EE700;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = off_1805EE6B8;
  *(_QWORD *)(a1 + 8) = off_1805EE628;
  *(_QWORD *)(a1 + 16) = off_1805EE600;
  *(_QWORD *)(a1 + 24) = off_1805EE5E0;
  *(_QWORD *)(a1 + 32) = off_1805EE5B0;
  *(_QWORD *)(a1 + 40) = off_1805EE570;
  *(_QWORD *)(a1 + 48) = off_1805EE518;
  *(_QWORD *)(a1 + 56) = off_1805EE4F8;
  *(_QWORD *)(a1 + 64) = off_1805EE4C8;
  *(_QWORD *)(a1 + 72) = off_1805EE488;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805EE670;
  *(_QWORD *)(a1 + 8) = off_1805EE628;
  *(_QWORD *)(a1 + 16) = off_1805EE600;
  *(_QWORD *)(a1 + 24) = off_1805EE5E0;
  *(_QWORD *)(a1 + 32) = off_1805EE5B0;
  *(_QWORD *)(a1 + 40) = off_1805EE570;
  *(_QWORD *)(a1 + 48) = off_1805EE518;
  *(_QWORD *)(a1 + 56) = off_1805EE4F8;
  *(_QWORD *)(a1 + 64) = off_1805EE4C8;
  *(_QWORD *)(a1 + 72) = off_1805EE488;
  return a1;
}
