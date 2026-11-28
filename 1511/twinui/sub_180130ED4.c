/*
 * XREFs of sub_180130ED4 @ 0x180130ED4
 * Callers:
 *     sub_180130E10 @ 0x180130E10 (sub_180130E10.c)
 * Callees:
 *     sub_1800BEA60 @ 0x1800BEA60 (sub_1800BEA60.c)
 *     sub_1800BEB40 @ 0x1800BEB40 (sub_1800BEB40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180130ED4(volatile signed __int32 **a1)
{
  unsigned int v1; // edi
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(); // rsi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi

  v1 = 0;
  *a1 = 0LL;
  v3 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 3) = 1;
    *((_DWORD *)v3 + 5) = 4;
    *(_QWORD *)v3 = off_180613B88;
    v5 = off_180613B88[1];
    if ( (char *)v5 == (char *)sub_1800BEA60 )
      sub_1800BEA60((__int64)v3);
    else
      ((void (__fastcall *)(volatile signed __int32 *))v5)(v3);
    *a1 = v4;
    if ( v4 )
    {
      v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
      if ( v6 == sub_1800BEB40 )
        sub_1800BEB40(v4);
      else
        v6(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
