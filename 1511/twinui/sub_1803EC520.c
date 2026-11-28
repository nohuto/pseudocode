/*
 * XREFs of sub_1803EC520 @ 0x1803EC520
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F1FF8 @ 0x1803F1FF8 (sub_1803F1FF8.c)
 */

char __fastcall sub_1803EC520(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+2Ch] [rbp-1Ch]
  int v13; // [rsp+30h] [rbp-18h]

  SetCapture(*(HWND *)(a1 + 40));
  v6 = sub_1803F1FF8(a2);
  v7 = *(_QWORD *)(a1 + 2504);
  if ( !v7 || !v6 )
    return 0;
  v8 = *a3;
  v11 = 0;
  v12 = 0;
  v10 = v8;
  v13 = 4;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 192LL))(v7, v6, &v10);
}
