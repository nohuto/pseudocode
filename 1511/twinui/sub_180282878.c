/*
 * XREFs of sub_180282878 @ 0x180282878
 * Callers:
 *     sub_18012E680 @ 0x18012E680 (sub_18012E680.c)
 *     sub_180282810 @ 0x180282810 (sub_180282810.c)
 *     sub_180282980 @ 0x180282980 (sub_180282980.c)
 *     sub_180282AD8 @ 0x180282AD8 (sub_180282AD8.c)
 *     sub_180282FB8 @ 0x180282FB8 (sub_180282FB8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802827B4 @ 0x1802827B4 (sub_1802827B4.c)
 */

void __fastcall sub_180282878(__int64 a1, char a2)
{
  HWND v3; // rcx
  int v4; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(HWND *)(a1 + 40);
  if ( v3 )
  {
    if ( a2 )
    {
      DestroyWindow(v3);
      *(_QWORD *)(a1 + 40) = 0LL;
      v5 = 0LL;
      if ( (int)sub_1802827B4((_QWORD *)(a1 + 8), &v5) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a1 + 16);
      KillTimer(*(HWND *)(a1 + 40), *(_QWORD *)(a1 + 48));
      *(_QWORD *)(a1 + 48) = 0LL;
      sub_180008184(&v5);
    }
    else if ( IsWindowVisible(v3) )
    {
      v4 = dwmapi_138(5LL);
      if ( v4 >= 0 )
        v4 = dwmapi_139(*(_QWORD *)(a1 + 40), 537919514LL);
      ShowWindow(*(HWND *)(a1 + 40), 0);
      if ( v4 < 0 )
        SendMessageW(*(HWND *)(a1 + 40), 0x32Au, 5uLL, 4LL);
      else
        dwmapi_140(5LL);
    }
  }
}
