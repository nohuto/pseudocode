/*
 * XREFs of sub_18008B720 @ 0x18008B720
 * Callers:
 *     sub_180038440 @ 0x180038440 (sub_180038440.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18007D2F0 @ 0x18007D2F0 (sub_18007D2F0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_1803EDE00 @ 0x1803EDE00 (sub_1803EDE00.c)
 *     sub_1803EEFD0 @ 0x1803EEFD0 (sub_1803EEFD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180063F60 @ 0x180063F60 (sub_180063F60.c)
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18008B720(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rsi
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rsi
  unsigned __int64 i; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rsi

  v1 = *(_QWORD *)(a1 + 240);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 240) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v3 = *(_QWORD *)(a1 + 224);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 224) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(volatile signed __int32 **)(a1 + 216);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 216) = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_1800887E0 )
      sub_1800887E0(v4);
    else
      v5(v4);
  }
  sub_1801357AC(a1 + 192);
  sub_180134398(a1 + 184);
  v6 = *(_QWORD *)(a1 + 176);
  if ( v6 )
    *(_QWORD *)(v6 + 16) = 0LL;
  v7 = *(volatile signed __int32 **)(a1 + 176);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v10 == sub_180063F60 )
      sub_180063F60(v7);
    else
      v10(v7);
  }
  sub_1800905C0(a1 + 160);
  sub_1800905C0(a1 + 128);
  sub_1800905C0(a1 + 120);
  sub_180008184((__int64 *)(a1 + 80));
  sub_1800905C0(a1 + 72);
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      sub_1800905C0(*(_QWORD *)(a1 + 8) + 8 * i);
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
}
