/*
 * XREFs of sub_180538840 @ 0x180538840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180538840(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  HWND v3; // rbx

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( *(_DWORD *)(a1 + 16) == 2 )
    {
      v3 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 112LL))(*(_QWORD *)(a1 + 32));
      PostMessageW(v3, 0x201u, 1uLL, (unsigned __int16)a2 | (WORD2(a2) << 16));
      PostMessageW(v3, 0x202u, 1uLL, (unsigned __int16)a2 | (WORD2(a2) << 16));
    }
  }
}
