/*
 * XREFs of sub_18046ED04 @ 0x18046ED04
 * Callers:
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046ED04(_QWORD *a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // rdi

  v4 = 1;
  if ( !a2 )
    return (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_478(a1[101], a4, 1LL);
  v5 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v5 )
  {
    v6 = a1[84];
    goto LABEL_6;
  }
  if ( (_DWORD)v5 == 1 )
  {
    v6 = a1[90];
LABEL_6:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 168LL))(v6, v5, 1LL);
    return 0;
  }
  return v4;
}
