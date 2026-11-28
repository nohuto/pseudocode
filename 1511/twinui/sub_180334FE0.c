/*
 * XREFs of sub_180334FE0 @ 0x180334FE0
 * Callers:
 *     sub_180334ED8 @ 0x180334ED8 (sub_180334ED8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180334858 @ 0x180334858 (sub_180334858.c)
 */

void __fastcall sub_180334FE0(__int64 a1)
{
  _DWORD *Children; // rax
  _DWORD *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbp
  _DWORD *v6; // rbx
  DirectUI::Element *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 i; // rcx
  DirectUI::Value *v11; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+28h] [rbp-50h] BYREF
  _DWORD v13[4]; // [rsp+38h] [rbp-40h] BYREF

  v11 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v11);
  v3 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v4 = 0LL;
    v5 = *Children & 0xFFFFFFF;
    do
    {
      if ( (*v3 & 0x10000000) != 0 )
        v6 = (_DWORD *)*((_QWORD *)v3 + 1);
      else
        v6 = v3 + 2;
      v7 = *(DirectUI::Element **)&v6[v4];
      v8 = sub_18030A2A8((__int64)v7);
      v12 = 0LL;
      v9 = v8;
      sub_180334858(a1, v7, (__int64)&v12);
      if ( v9 )
      {
        for ( i = 0LL; i < 4; ++i )
          v13[i] = (int)(float)(*(float *)&v13[i - 4] + 0.5);
        (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 8LL))(v9, v13);
      }
      v4 += 2LL;
      --v5;
    }
    while ( v5 );
  }
  sub_18021A9A4(&v11);
}
