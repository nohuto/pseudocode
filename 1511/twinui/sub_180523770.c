/*
 * XREFs of sub_180523770 @ 0x180523770
 * Callers:
 *     sub_180522CF8 @ 0x180522CF8 (sub_180522CF8.c)
 *     sub_180523670 @ 0x180523670 (sub_180523670.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180523770(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // r14

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    v4 = *(_QWORD *)(a2 + 8);
    if ( v4 )
    {
      *(_QWORD *)(a2 + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
