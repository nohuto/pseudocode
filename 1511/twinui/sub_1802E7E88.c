/*
 * XREFs of sub_1802E7E88 @ 0x1802E7E88
 * Callers:
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 */

__int64 __fastcall sub_1802E7E88(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11)
{
  __int64 v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rsi
  bool v19; // al
  __int64 v21; // [rsp+40h] [rbp+8h] BYREF

  sub_180008134((__int64 *)(a1 + 8), a2);
  sub_1800CE5C0((__int64 *)(a1 + 16), a3);
  if ( *(_QWORD *)(a1 + 24) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v21 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a4;
    sub_180008184(&v21);
  }
  v14 = a5;
  if ( *(_QWORD *)(a1 + 32) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
    a5 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v14;
    sub_180008184(&a5);
  }
  v15 = a6;
  if ( *(_QWORD *)(a1 + 40) != a6 )
  {
    if ( a6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
    a5 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = v15;
    sub_180008184(&a5);
  }
  sub_1800CE5C0((__int64 *)(a1 + 48), a7);
  sub_1800CE5C0((__int64 *)(a1 + 56), a8);
  v18 = a9;
  if ( *(_QWORD *)(a1 + 64) != a9 )
  {
    if ( a9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
    a5 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v18;
    sub_180008184(&a5);
  }
  if ( byte_18075D5C8 )
    v19 = !sub_1802CA70C(v16, (const WCHAR *)L"LauncherGridControl_HasPreviouslyRun", 0, v17);
  else
    v19 = 0;
  *(_BYTE *)(a1 + 5) = v19;
  if ( v19 && byte_18075D5C8 )
    sub_18013FA3C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid");
  return sub_1802E8048(a1, a10, 0, 0, a11);
}
