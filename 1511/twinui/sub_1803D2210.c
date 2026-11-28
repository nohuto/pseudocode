/*
 * XREFs of sub_1803D2210 @ 0x1803D2210
 * Callers:
 *     sub_1803D2350 @ 0x1803D2350 (sub_1803D2350.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D2BFC @ 0x1803D2BFC (sub_1803D2BFC.c)
 *     sub_1803D2C74 @ 0x1803D2C74 (sub_1803D2C74.c)
 *     sub_1803D2E00 @ 0x1803D2E00 (sub_1803D2E00.c)
 */

__int64 __fastcall sub_1803D2210(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  int v6; // ecx
  __int64 v7; // r10
  unsigned __int64 v8; // rbx
  __int64 v9; // r14

  if ( (qword_18075F640 & 0x1000000000LL) != 0 )
    sub_1803D2E00(a1, (unsigned int)&unk_180658A18, a2, HIDWORD(a3), a3);
  v5 = 0;
  if ( (unsigned __int8)sub_1803D2C74(a1 - 16, a2) )
  {
    v8 = (unsigned int)v7 + ((unsigned __int64)HIDWORD(a3) << 32);
    sub_1803D2BFC(a1 - 16, v7);
    v9 = *(_QWORD *)(a1 + 304);
    if ( v9 )
    {
      *(_BYTE *)(a1 + 200) = 1;
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 48LL))(v9, v8);
    }
    LOBYTE(v7) = a3;
  }
  if ( (qword_18075F640 & 0x1000000000LL) != 0 )
    sub_1803D2E00(v6, (unsigned int)&unk_18065BCA0, a2, HIDWORD(a3), v7);
  return v5;
}
