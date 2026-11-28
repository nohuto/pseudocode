/*
 * XREFs of sub_1800D3BF0 @ 0x1800D3BF0
 * Callers:
 *     sub_18012CF00 @ 0x18012CF00 (sub_18012CF00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D3BF0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1806194F0;
  *(_QWORD *)(a1 + 16) = off_1806194D0;
  *(_QWORD *)(a1 + 24) = off_180619490;
  *(_QWORD *)(a1 + 32) = off_180619470;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1806068F8;
  *(_QWORD *)(a1 + 16) = off_180608480;
  *(_QWORD *)(a1 + 24) = off_180605FC0;
  *(_QWORD *)(a1 + 32) = off_1806084A0;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
