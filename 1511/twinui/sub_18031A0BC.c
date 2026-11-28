/*
 * XREFs of sub_18031A0BC @ 0x18031A0BC
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180316C5C @ 0x180316C5C (sub_180316C5C.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

void __fastcall sub_18031A0BC(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r8
  bool v11; // bp
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 32) == 1 )
  {
    if ( *(_QWORD *)(a1 + 1304) )
    {
      sub_1801489A4(a1 + 1296);
      if ( !*(_BYTE *)(a1 + 1366) && *(_DWORD *)(a2 + 36) != 3 )
      {
        sub_18031FC2C(a1, *(_QWORD *)(a2 + 40), 0LL);
        v4 = sub_18030A118(*(_QWORD *)(a2 + 40));
        if ( v4 )
        {
          v5 = *(__int64 **)(a1 + 272);
          v6 = *v5;
          v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
          if ( (*(int (__fastcall **)(__int64 *, __int64, unsigned int *))(v6 + 24))(v5, v7, &v12) >= 0 )
            sub_180316C5C(a1, v12, *(_QWORD *)(a2 + 40), 2);
        }
      }
    }
  }
  else if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
  {
    if ( !*(_DWORD *)(a2 + 32) && !*(_BYTE *)(a1 + 1362) )
      GsDriverEntry_0(a1 + 1296, *(_QWORD *)(a2 + 40));
    v9 = *(unsigned int *)(a2 + 36);
    if ( *(_DWORD *)(a2 + 32) || (((_DWORD)v9 - 1) & 0xFFFFFFFD) != 0 || *(_BYTE *)(a1 + 1362) )
    {
      if ( *(_DWORD *)(a2 + 32) == 3 )
        v11 = *(_BYTE *)(a1 + 1362) == 0;
      else
        v11 = *(_DWORD *)(a2 + 32) == 0;
      v10 = 0LL;
      LOBYTE(v8) = v11;
    }
    else
    {
      v10 = 1LL;
      *(_BYTE *)(a1 + 1366) = 1;
      v9 = *(unsigned int *)(a2 + 36);
      LOBYTE(v8) = 1;
    }
    sub_18031D108(a1, v8, v10, v9);
    *(_BYTE *)(a2 + 16) = 1;
  }
}
