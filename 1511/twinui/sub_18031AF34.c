/*
 * XREFs of sub_18031AF34 @ 0x18031AF34
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_1803096E8 @ 0x1803096E8 (sub_1803096E8.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 *     sub_180318D20 @ 0x180318D20 (sub_180318D20.c)
 *     sub_1803199B4 @ 0x1803199B4 (sub_1803199B4.c)
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_18031D054 @ 0x18031D054 (sub_18031D054.c)
 *     sub_1803264AC @ 0x1803264AC (sub_1803264AC.c)
 *     sub_18033CBB4 @ 0x18033CBB4 (sub_18033CBB4.c)
 */

__int64 __fastcall sub_18031AF34(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int v3; // r15d
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r12
  char v8; // al
  _QWORD *v9; // rsi
  char v10; // bl
  DirectUI::TouchScrollViewer *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19; // [rsp+70h] [rbp+40h] BYREF
  char v20; // [rsp+78h] [rbp+48h] BYREF
  __int64 v21; // [rsp+80h] [rbp+50h] BYREF

  v2 = a2;
  v3 = 0;
  *(_BYTE *)(a1 + 1355) = 0;
  if ( sub_18030546C(a1) )
  {
    v6 = sub_18030546C(a1);
    sub_1803096E8(v6 + 192, (__int64)&v20);
  }
  v7 = 2 * (v2 + 20);
  sub_1803264AC(*(_QWORD *)(a1 + 16 * (v2 + 20)) + 344LL, v5, *(_QWORD *)(a1 + 240), &v20);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8);
  sub_180318D20(a1, v8);
  v9 = *(_QWORD **)(a1 + 200);
  if ( v9 && *(_QWORD *)(a1 + 192) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*v9 + 88LL))(*(_QWORD *)(a1 + 200), *v9, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 192) + 88LL))(
      *(_QWORD *)(a1 + 192),
      **(_QWORD **)(a1 + 192),
      0LL);
  }
  v10 = v20;
  if ( v20
    || *(_BYTE *)(a1 + 1343)
    || (v11 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1),
        DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v11)) )
  {
    v3 = sub_180318A18(a1, v10);
  }
  --*(_DWORD *)(*(_QWORD *)(a1 + 8 * v7) + 344LL);
  if ( v3 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 1356) )
    {
      *(_BYTE *)(a1 + 1356) = 0;
      v12 = *(_QWORD *)(a1 + 248);
      *(_DWORD *)(a1 + 844) = 0x7FFFFFFF;
      v21 = 0LL;
      v19 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v12 + 240LL))(v12, &v21, &v19);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(a1 + 8) + 208LL))(
               a1 + 8,
               (unsigned int)v21,
               HIDWORD(v21),
               (unsigned int)v19,
               HIDWORD(v19));
    }
  }
  v13 = *(_QWORD *)(a1 + 200);
  if ( v13 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13 + 80LL))(*(_QWORD *)(a1 + 200), 0LL);
  v14 = *(_QWORD *)(a1 + 192);
  if ( v14 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v14 + 80LL))(*(_QWORD *)(a1 + 192), 0LL);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 376LL))(*(_QWORD *)(a1 + 240));
  sub_180319A30(a1, v15, v16);
  sub_1803199B4(a1, 0x10u, 0LL);
  LOBYTE(v17) = sub_18031D054(a1, 0LL);
  sub_18033CBB4(a1 + 1024, v17);
  return (unsigned int)v3;
}
