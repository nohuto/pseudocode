/*
 * XREFs of sub_18008B4E0 @ 0x18008B4E0
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006AA40 @ 0x18006AA40 (sub_18006AA40.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180088180 @ 0x180088180 (sub_180088180.c)
 *     sub_1800890D0 @ 0x1800890D0 (sub_1800890D0.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18008B4E0(_QWORD *a1, _QWORD *a2, int *a3, int *a4)
{
  void *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rsi
  int v11; // ebp
  int v12; // r15d
  __int64 v13; // rdi

  *a1 = 0LL;
  v8 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v8 )
    return 2147942414LL;
  *(_QWORD *)v8 = &off_1805EE8E8;
  *((_QWORD *)v8 + 1) = &off_1805EE8A0;
  *((_QWORD *)v8 + 2) = &off_1805EE878;
  *((_QWORD *)v8 + 3) = &off_1805EE858;
  *((_QWORD *)v8 + 4) = &off_1805EE828;
  *((_QWORD *)v8 + 5) = &off_1805EE7E8;
  *((_QWORD *)v8 + 6) = &off_1805EE790;
  *((_QWORD *)v8 + 7) = &off_1805EE770;
  *((_QWORD *)v8 + 8) = &off_1805EE740;
  *((_QWORD *)v8 + 9) = &off_1805EE700;
  *((_QWORD *)v8 + 11) = 0LL;
  *(_QWORD *)v8 = off_1805EE6B8;
  *((_QWORD *)v8 + 1) = off_1805EE628;
  *((_QWORD *)v8 + 2) = off_1805EE600;
  *((_QWORD *)v8 + 3) = off_1805EE5E0;
  *((_QWORD *)v8 + 4) = off_1805EE5B0;
  *((_QWORD *)v8 + 5) = off_1805EE570;
  *((_QWORD *)v8 + 6) = off_1805EE518;
  *((_QWORD *)v8 + 7) = off_1805EE4F8;
  v9 = qword_18075FC18;
  *((_QWORD *)v8 + 8) = off_1805EE4C8;
  *((_QWORD *)v8 + 9) = off_1805EE488;
  *((_DWORD *)v8 + 27) = 1;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)v8 = off_1805EE670;
  *((_QWORD *)v8 + 1) = off_1805EE628;
  *((_QWORD *)v8 + 2) = off_1805EE600;
  *((_QWORD *)v8 + 3) = off_1805EE5E0;
  *((_QWORD *)v8 + 4) = off_1805EE5B0;
  *((_QWORD *)v8 + 5) = off_1805EE570;
  *((_QWORD *)v8 + 6) = off_1805EE518;
  *((_QWORD *)v8 + 7) = off_1805EE4F8;
  *((_QWORD *)v8 + 8) = off_1805EE4C8;
  *((_QWORD *)v8 + 9) = off_1805EE488;
  v10 = *a2;
  v11 = *a4;
  v12 = *a3;
  if ( *((_QWORD *)v8 + 11) != *a2 )
  {
    if ( v10 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*a2);
    v13 = *((_QWORD *)v8 + 11);
    *((_QWORD *)v8 + 11) = v10;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  *((_DWORD *)v8 + 24) = v12;
  *((_DWORD *)v8 + 25) = v11;
  _InterlockedIncrement((volatile signed __int32 *)v8 + 27);
  *a1 = v8;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 27, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v8 + 64LL))(v8, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return 0LL;
}
