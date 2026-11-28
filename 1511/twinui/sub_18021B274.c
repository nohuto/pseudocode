/*
 * XREFs of sub_18021B274 @ 0x18021B274
 * Callers:
 *     sub_18021AD10 @ 0x18021AD10 (sub_18021AD10.c)
 *     sub_18021AE70 @ 0x18021AE70 (sub_18021AE70.c)
 *     sub_18021B090 @ 0x18021B090 (sub_18021B090.c)
 *     sub_180220560 @ 0x180220560 (sub_180220560.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A704 @ 0x18021A704 (sub_18021A704.c)
 */

int __fastcall sub_18021B274(_DWORD *a1, int a2, int a3)
{
  UINT_PTR v3; // rbx
  HWND v5; // rax
  UINT_PTR v7; // rdi
  HWND v8; // rax

  v3 = a3;
  if ( a2 )
  {
    if ( a3 == 1 )
      a1[80] = 3000;
    sub_18021A704(a1, a3);
    v5 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 272LL))(a1);
    return SetTimer(v5, v3, 0x1F4u, 0LL);
  }
  else
  {
    v7 = a3;
    v8 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 272LL))(a1);
    return KillTimer(v8, v7);
  }
}
