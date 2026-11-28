/*
 * XREFs of sub_18021A704 @ 0x18021A704
 * Callers:
 *     sub_18021B274 @ 0x18021B274 (sub_18021B274.c)
 *     sub_18021BB70 @ 0x18021BB70 (sub_18021BB70.c)
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18021A704(_DWORD *a1, int a2)
{
  int v2; // eax
  UINT_PTR v4; // rbp
  HWND v5; // rax

  v2 = a1[80];
  v4 = a2;
  if ( v2 > 0 )
  {
    a1[80] = v2 - 500;
  }
  else
  {
    v5 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 272LL))(a1);
    KillTimer(v5, v4);
    (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 200LL))(a1, (unsigned int)v4);
  }
  return 1LL;
}
