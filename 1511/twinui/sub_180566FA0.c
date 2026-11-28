/*
 * XREFs of sub_180566FA0 @ 0x180566FA0
 * Callers:
 *     sub_18044B6B0 @ 0x18044B6B0 (sub_18044B6B0.c)
 *     sub_18044B984 @ 0x18044B984 (sub_18044B984.c)
 *     sub_18045DB34 @ 0x18045DB34 (sub_18045DB34.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18055FBA0 @ 0x18055FBA0 (sub_18055FBA0.c)
 */

__int64 __fastcall sub_180566FA0(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rdi
  _DWORD *v4; // rsi
  char *v7; // rax
  unsigned int v8; // ebx

  v3 = 0LL;
  v4 = a3;
  if ( !a3 )
  {
    v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v3 = v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 4) = 0LL;
      *(_QWORD *)v7 = off_18069FE28;
      *((_QWORD *)v7 + 1) = off_18069FE50;
      *((_QWORD *)v7 + 2) = off_18069FE70;
      *((_DWORD *)v7 + 6) = 1;
      *((_DWORD *)v7 + 14) = 0;
      *(_OWORD *)(v7 + 40) = xmmword_1805EE448;
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = v3;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 72LL))(a1, a2, v4);
  if ( v3 )
    sub_18055FBA0(v3);
  return v8;
}
