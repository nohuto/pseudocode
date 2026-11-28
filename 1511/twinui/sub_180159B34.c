/*
 * XREFs of sub_180159B34 @ 0x180159B34
 * Callers:
 *     sub_1804C2AF0 @ 0x1804C2AF0 (sub_1804C2AF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BF5EC @ 0x1804BF5EC (sub_1804BF5EC.c)
 *     sub_1804BFCB8 @ 0x1804BFCB8 (sub_1804BFCB8.c)
 *     sub_180560B78 @ 0x180560B78 (sub_180560B78.c)
 */

void __fastcall sub_180159B34(__int64 a1)
{
  void *v2; // rcx
  bool v3; // si
  bool v4; // r15
  bool v5; // bl
  RTL_SRWLOCK *v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  HWND v9; // rcx
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+30h] BYREF
  RTL_SRWLOCK *v11; // [rsp+58h] [rbp+38h] BYREF

  v2 = *(void **)(a1 + 248);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( !(unsigned __int8)sub_180560B78(*(_QWORD *)(a1 + 264)) )
  {
    v6 = *(RTL_SRWLOCK **)(a1 + 328);
    v10 = 0LL;
    v11 = v6;
    sub_180008184((__int64 *)&v10);
    v7 = sub_1804BFCB8(&v10, &v11, a1 + 312);
    if ( v7 >= 0 )
    {
      v7 = sub_1804BF5EC(*(_QWORD *)(a1 + 184) + 32LL, &v10);
      if ( v7 >= 0 )
      {
        sub_1800D466C((RTL_SRWLOCK *)(a1 + 304), &v11);
        v7 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, _QWORD))v10->Ptr + 3))(
               v10,
               *(_QWORD *)(a1 + 256),
               *(_QWORD *)(a1 + 280));
        v3 = v7 >= 0;
        sub_180133920(&v11);
        if ( v7 >= 0 )
        {
          v7 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))v10->Ptr + 5))(v10);
          v4 = v7 >= 0;
        }
      }
    }
    v5 = v7 == -2147417835;
    sub_180008184((__int64 *)&v10);
  }
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 304), &v10);
  **(_BYTE **)(a1 + 184) = v3;
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 1LL) = v4;
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 2LL) = v5;
  v8 = *(_QWORD *)(a1 + 184);
  *(_BYTE *)(a1 + 152) = 1;
  v9 = *(HWND *)(v8 + 24);
  if ( v9 )
    PostMessageW(v9, 0x428u, 0LL, 0LL);
  if ( **(_BYTE **)(a1 + 184) )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)(a1 + 176));
  sub_180133920(&v10);
}
