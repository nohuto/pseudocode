/*
 * XREFs of sub_18044E578 @ 0x18044E578
 * Callers:
 *     sub_18044E600 @ 0x18044E600 (sub_18044E600.c)
 *     sub_18044EE90 @ 0x18044EE90 (sub_18044EE90.c)
 *     sub_18044EF40 @ 0x18044EF40 (sub_18044EF40.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044E578(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 192) )
  {
    if ( *(_BYTE *)(a1 + 195) )
    {
      ShowWindow(*(HWND *)(a1 + 112), 5);
      v3 = *(_QWORD *)(a1 + 168);
      if ( v3 )
      {
        LOBYTE(v2) = 1;
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 88LL))(v3, v2);
        if ( v4 < 0 )
          sub_180145174((int)retaddr, 461, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v4);
      }
    }
  }
  return 0LL;
}
