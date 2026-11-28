/*
 * XREFs of sub_1803056FC @ 0x1803056FC
 * Callers:
 *     sub_180305DF0 @ 0x180305DF0 (sub_180305DF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_18030569C @ 0x18030569C (sub_18030569C.c)
 */

__int64 __fastcall sub_1803056FC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  sub_18030569C(a1);
  *(_QWORD *)a1 = off_1806731D0;
  *(_QWORD *)(a1 + 16) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 24) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_DWORD *)(a1 + 32) = sub_1802C92AC(v6, (const WCHAR *)L"GroupProvider_SummaryGridTile_Width", 0xB2u);
  *(_DWORD *)(a1 + 36) = sub_1802C92AC(v7, (const WCHAR *)L"GroupProvider_SummaryGridTile_Height", 0x4Eu);
  return a1;
}
