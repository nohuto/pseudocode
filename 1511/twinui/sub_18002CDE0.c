/*
 * XREFs of sub_18002CDE0 @ 0x18002CDE0
 * Callers:
 *     sub_180004BD4 @ 0x180004BD4 (sub_180004BD4.c)
 * Callees:
 *     sub_18002E31C @ 0x18002E31C (sub_18002E31C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002CDE0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_18002E31C();
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180600798;
  *(_QWORD *)(a1 + 8) = off_180600770;
  *(_QWORD *)(a1 + 168) = off_180600740;
  *(_DWORD *)(a1 + 188) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180608968;
  *(_QWORD *)(a1 + 8) = off_180600770;
  *(_QWORD *)(a1 + 168) = off_180600740;
  result = a1;
  *(_QWORD *)(a1 + 192) = 0LL;
  return result;
}
