/*
 * XREFs of sub_1803EC5BC @ 0x1803EC5BC
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F1FF8 @ 0x1803F1FF8 (sub_1803F1FF8.c)
 */

char __fastcall sub_1803EC5BC(__int64 a1, unsigned int a2)
{
  char v3; // bl
  unsigned int v4; // eax
  _QWORD *v5; // r8
  __int64 v6; // r14
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v4 = sub_1803F1FF8(a2);
  v6 = *(_QWORD *)(a1 + 2504);
  if ( v6 && v4 )
  {
    v8[0] = *v5;
    v8[1] = 0LL;
    v9 = 4;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v6 + 208LL))(v6, v4, v8);
  }
  if ( *(HWND *)(a1 + 40) == GetCapture() )
    ReleaseCapture();
  return v3;
}
