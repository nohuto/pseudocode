/*
 * XREFs of sub_1804D1E98 @ 0x1804D1E98
 * Callers:
 *     sub_1804D23B0 @ 0x1804D23B0 (sub_1804D23B0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_1804CFB10 @ 0x1804CFB10 (sub_1804CFB10.c)
 *     sub_1804D17E4 @ 0x1804D17E4 (sub_1804D17E4.c)
 *     sub_1804D18E0 @ 0x1804D18E0 (sub_1804D18E0.c)
 *     sub_1804D1A0C @ 0x1804D1A0C (sub_1804D1A0C.c)
 *     sub_1804D251C @ 0x1804D251C (sub_1804D251C.c)
 */

__int64 __fastcall sub_1804D1E98(__int64 a1, const WCHAR *a2)
{
  int v4; // eax
  __int64 v5; // rbx
  int v7; // [rsp+20h] [rbp-38h]
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+40h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF

  v9 = 0;
  v8 = 0LL;
  sub_1800C6098(a1 + 56, (__int64)&v10);
  v4 = sub_1804D1A0C(a1, a2);
  v5 = v4;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v7 = v4;
    sub_180229D34(*((_QWORD *)RequestContext + 12), 0x1Au, &stru_1806D2728, (const wchar_t *)a2, v7);
  }
  if ( (_DWORD)v5 != -1 )
  {
    sub_1804D17E4((__int64)&v8, (__int64 *)(*(_QWORD *)(a1 + 128) + 24 * v5));
    sub_1804D251C(a1 + 128, v5);
    if ( HIBYTE(v9) )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Bu, (__int64)&stru_1806D2728);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), v8 + 16);
    }
  }
  sub_1804D18E0(a1);
  sub_18014542C(&v10);
  if ( *((_QWORD *)&v8 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v8 + 1) + 24LL))(*((_QWORD *)&v8 + 1));
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Cu, (__int64)&stru_1806D2728);
    }
  }
  return sub_1804CFB10((__int64 *)&v8);
}
