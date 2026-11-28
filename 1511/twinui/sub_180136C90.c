/*
 * XREFs of sub_180136C90 @ 0x180136C90
 * Callers:
 *     sub_1800E59A8 @ 0x1800E59A8 (sub_1800E59A8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E88A0 @ 0x1800E88A0 (sub_1800E88A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180136C90(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rsi
  _DWORD *v5; // rcx
  unsigned int v6; // esi

  *a1 = 0LL;
  v2 = (volatile signed __int32 *)operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    v4 = qword_18075FC18;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = off_1806154C8;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *(_QWORD *)v3 = off_1806154A0;
    *a1 = 0LL;
    if ( sub_180095C50(&stru_1805F6838, &iid) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
      v6 = 0;
    }
    else if ( sub_180095C50(v5, v5) )
    {
      *a1 = v3;
      v6 = 0;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v3 )
      sub_1800E88A0(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
