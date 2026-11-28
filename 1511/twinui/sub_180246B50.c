/*
 * XREFs of sub_180246B50 @ 0x180246B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180248D88 @ 0x180248D88 (sub_180248D88.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_5 @ 0x18024F598 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_5.c)
 *     sub_1802501C8 @ 0x1802501C8 (sub_1802501C8.c)
 */

__int64 __fastcall sub_180246B50(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdi
  unsigned int v6; // ebp
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+18h] BYREF

  if ( (qword_18075F640 & 0x10000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658CE0);
  if ( *(_BYTE *)(a1 + 440) )
  {
    sub_180248D88(*(_QWORD *)(a1 + 448));
    *(_BYTE *)(a1 + 440) = 0;
  }
  if ( *(_BYTE *)(a1 + 616) )
  {
    sub_180008184((__int64 *)(*(_QWORD *)(a1 + 624) + 40LL));
    sub_180008184((__int64 *)(a1 + 624));
    *(_BYTE *)(a1 + 616) = 0;
  }
  if ( *(_BYTE *)(a1 + 640) )
  {
    sub_180008184((__int64 *)(*(_QWORD *)(a1 + 648) + 48LL));
    sub_1802501C8(*(_QWORD *)(a1 + 648), 0LL);
    v2 = *(_QWORD *)(a1 + 648);
    sub_1800D466C((RTL_SRWLOCK *)(v2 + 56), &v8);
    *(_BYTE *)(v2 + 80) = 1;
    sub_180133920(&v8);
    _DeleteExceptionPtr((struct __ExceptionPtr *const)v2);
    sub_180008184((__int64 *)(a1 + 648));
    *(_BYTE *)(a1 + 640) = 0;
  }
  if ( *(_BYTE *)(a1 + 176) )
  {
    v3 = *(_QWORD *)(a1 + 184);
    sub_1800D466C((RTL_SRWLOCK *)(v3 + 136), &v9);
    sub_180008184((__int64 *)(v3 + 144));
    sub_180133920(&v9);
    sub_180008184((__int64 *)(a1 + 184));
    *(_BYTE *)(a1 + 176) = 0;
  }
  if ( *(_BYTE *)(a1 + 552) )
  {
    v4 = *(_QWORD *)(a1 + 520);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 72LL))(*(_QWORD *)(a1 + 520));
    *(_BYTE *)(a1 + 552) = 0;
  }
  if ( *(_QWORD *)(a1 + 224) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 216) + 104LL))(
      *(_QWORD *)(a1 + 216),
      *(_QWORD *)(a1 + 224));
    *(_QWORD *)(a1 + 224) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 208);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 200);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 80LL))(*(_QWORD *)(a1 + 208), v6);
      *(_DWORD *)(a1 + 200) = 0;
    }
  }
  return 0LL;
}
