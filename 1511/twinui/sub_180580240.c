/*
 * XREFs of sub_180580240 @ 0x180580240
 * Callers:
 *     sub_18057FDC4 @ 0x18057FDC4 (sub_18057FDC4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180580240(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  HWND hWnd; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_1805F0D20,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 32LL))(v8, &hWnd);
    if ( v6 >= 0 )
    {
      **(_BYTE **)(a1 + 8) = GetPropW(hWnd, L"PROP_APPWINDOW_BLOCK_UNTRUSTED_LAUNCHES") != 0LL;
      *a3 = **(_BYTE **)(a1 + 8);
    }
  }
  sub_180008184(&v8);
  return (unsigned int)v6;
}
