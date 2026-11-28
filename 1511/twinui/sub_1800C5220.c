/*
 * XREFs of sub_1800C5220 @ 0x1800C5220
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 * Callees:
 *     sub_1800C4020 @ 0x1800C4020 (sub_1800C4020.c)
 *     sub_1800C47E0 @ 0x1800C47E0 (sub_1800C47E0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022D644 @ 0x18022D644 (sub_18022D644.c)
 */

__int64 __fastcall sub_1800C5220(__int64 a1, __int64 a2, bool *a3, _BYTE *a4)
{
  bool v7; // al
  __int64 v8; // rdi
  int v9; // esi
  __int128 v10; // xmm6
  __int64 v12; // rdi
  int v13; // eax
  bool v14; // [rsp+30h] [rbp-50h] BYREF
  bool v15[3]; // [rsp+31h] [rbp-4Fh] BYREF
  _DWORD v16[3]; // [rsp+34h] [rbp-4Ch] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v16[0] = 0;
  *a3 = 0;
  *a4 = 0;
  v14 = 0;
  v18 = xmmword_1805F0F98;
  v15[0] = 0;
  if ( (int)sub_1800C4020(a1, a2, &v14, (__int64)&v18, (__int64)v16) >= 0 )
  {
    v7 = v14;
    if ( v14 )
    {
LABEL_13:
      v9 = v16[0];
      v10 = v18;
      *a3 = v7;
      goto LABEL_4;
    }
  }
  v8 = *(_QWORD *)(a1 + 16);
  v9 = 0;
  v16[0] = 0;
  v18 = xmmword_1805F0F98;
  v14 = 0;
  v10 = xmmword_1805F0F98;
  if ( (*(int (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v8 + 40LL))(v8, a2, &v18) >= 0 )
  {
    v17 = v18;
    if ( (int)sub_18022D644(a1, &v17, &v14, v16) >= 0 )
    {
      if ( !v16[0] )
      {
        v12 = *(_QWORD *)(a1 + 16);
        v16[0] = 1;
        v17 = v18;
        v13 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _DWORD *, int))(*(_QWORD *)v12 + 72LL))(
                v12,
                &v17,
                0LL,
                v16,
                4);
        if ( v13 < 0 )
          sub_180145174(
            retaddr,
            814LL,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (unsigned int)v13);
      }
      v7 = v14;
      goto LABEL_13;
    }
  }
LABEL_4:
  if ( v9 != *(_DWORD *)(a1 + 76) )
  {
    v17 = v10;
    if ( (int)sub_1800C47E0(a1, a2, (__int64 *)&v17, v9, v15) >= 0 )
      *a3 = v15[0];
  }
  return 0LL;
}
