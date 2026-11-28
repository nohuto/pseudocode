/*
 * XREFs of sub_1804DFC28 @ 0x1804DFC28
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DBE5C @ 0x1804DBE5C (sub_1804DBE5C.c)
 *     sub_1804DC44C @ 0x1804DC44C (sub_1804DC44C.c)
 *     sub_1804DE2B0 @ 0x1804DE2B0 (sub_1804DE2B0.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_18057CFE8 @ 0x18057CFE8 (sub_18057CFE8.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1804DFC28(_QWORD *a1, DirectUI::Element *a2)
{
  signed int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // esi
  char v12; // al
  int v13; // eax
  __int64 v14; // rsi
  __int64 result; // rax
  _DWORD v16[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+38h] [rbp-21h] BYREF
  __int64 v18; // [rsp+40h] [rbp-19h] BYREF
  __int64 v19; // [rsp+48h] [rbp-11h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h] BYREF
  __int64 v21; // [rsp+58h] [rbp-1h] BYREF
  __int64 v22; // [rsp+60h] [rbp+7h] BYREF
  __int64 v23; // [rsp+68h] [rbp+Fh] BYREF
  _DWORD v24[4]; // [rsp+70h] [rbp+17h] BYREF

  v4 = sub_180548564(a1, &v22);
  if ( v4 < 0 )
    return sub_1804DE2B0((__int64)a1, 0, v4, 0LL, 1);
  v5 = a1[25];
  v17 = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
    v5 = v17;
  }
  v21 = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 32));
  sub_1804DBE5C(&v23, &v21);
  v7 = v23;
  if ( v23 )
  {
    v19 = a1[39];
    v20 = a1[26];
    v18 = v23;
    v4 = sub_1804DC44C(a1 + 64, &v22, &v20, &v19, &v18);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 >= 0 )
  {
    sub_18057CFE8(a2, v6, v24);
    SHCORE_222(1LL);
    v9 = v8;
    SHCORE_222(1LL);
    v11 = v10;
    DirectUI::Element::IsRTL(a2);
    if ( v12 )
      v16[0] = v9 + v24[2];
    else
      v16[0] = v24[0] - v9;
    v13 = v24[3] - v11;
    v14 = a1[64];
    v16[1] = v13;
    v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 24LL))(v14, v16);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  result = sub_1805CC804(&v17);
  if ( v4 < 0 )
    return sub_1804DE2B0((__int64)a1, 0, v4, 0LL, 1);
  return result;
}
