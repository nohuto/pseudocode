/*
 * XREFs of sub_180318A18 @ 0x180318A18
 * Callers:
 *     sub_18031AF34 @ 0x18031AF34 (sub_18031AF34.c)
 *     sub_18031D9C8 @ 0x18031D9C8 (sub_18031D9C8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_1803089FC @ 0x1803089FC (sub_1803089FC.c)
 *     sub_180308F78 @ 0x180308F78 (sub_180308F78.c)
 *     sub_180309220 @ 0x180309220 (sub_180309220.c)
 *     sub_180316338 @ 0x180316338 (sub_180316338.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_18031DEA4 @ 0x18031DEA4 (sub_18031DEA4.c)
 *     sub_18031F118 @ 0x18031F118 (sub_18031F118.c)
 *     sub_180327BE8 @ 0x180327BE8 (sub_180327BE8.c)
 *     sub_180327C2C @ 0x180327C2C (sub_180327C2C.c)
 *     sub_180337A4C @ 0x180337A4C (sub_180337A4C.c)
 */

__int64 __fastcall sub_180318A18(__int64 a1, char a2)
{
  __int64 *v2; // r14
  __int64 v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r14
  char v9; // di
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  DirectUI::TouchScrollViewer *v15; // rax
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 184);
  if ( v4 && !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    {
      v17 = *(_QWORD *)(a1 + 192);
      v6 = v17;
      sub_180007414(&v17);
      v17 = *v2;
      *v2 = v6;
      sub_180008184(&v17);
    }
    else
    {
      sub_1803089FC(v2, (__int64 *)(a1 + 200));
    }
  }
  if ( a2 )
  {
    sub_180316338(a1);
    v7 = *(_QWORD *)(a1 + 240);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 336LL))(*(_QWORD *)(a1 + 240));
  }
  if ( (*(_BYTE *)(a1 + 208) & 2) != 0 )
    sub_180316AB4(a1);
  v8 = a1 + 8;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    *(_DWORD *)(a1 + 388) = 1;
  else
    *(_DWORD *)(a1 + 388) = *(_DWORD *)(a1 + 392);
  v9 = *(_BYTE *)(a1 + 1343);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 352LL))(a1 + 8);
  *(_BYTE *)(a1 + 1343) = v10;
  if ( v10 != v9 && sub_18030546C(a1) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 112LL))(a1 + 32);
    v17 = a1;
    v11 = sub_18030546C(a1);
    sub_180309220(v11 + 192, (__int64)&v17);
  }
  sub_180327C2C(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL);
  sub_180327BE8(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 352LL))(a1 + 8)
    && !*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL) )
  {
    v13 = *(_QWORD *)(a1 + 624);
    if ( v13 )
    {
      v17 = a1;
      sub_180308F78(v13, (__int64)&v17);
    }
    sub_1802F02D0((__int64 *)(a1 + 624));
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 426LL) )
  {
    LOBYTE(v12) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 312LL))(a1 + 8, v12);
    *(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 426LL) = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 352LL))(a1 + 8) )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL) )
        sub_180337A4C();
    }
    else
    {
      LOBYTE(v14) = 1;
      sub_18031DEA4(a1, v14);
    }
  }
  sub_18031F118(a1);
  v15 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
  if ( DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v15) )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 96LL))(a1 + 16, 2LL);
  return 0LL;
}
