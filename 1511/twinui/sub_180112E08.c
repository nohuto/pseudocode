/*
 * XREFs of sub_180112E08 @ 0x180112E08
 * Callers:
 *     sub_18013F0FC @ 0x18013F0FC (sub_18013F0FC.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180112E08(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // edi
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18061A4C0;
  v2 = 0;
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)(a1 + 8) = off_18061A4A0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180607190;
  *(_QWORD *)(a1 + 8) = off_180608060;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"AltTabSettings",
              &v5) >= 0
    && v5 <= 2 )
  {
    v2 = v5;
  }
  result = a1;
  *(_DWORD *)(a1 + 76) = v2;
  return result;
}
