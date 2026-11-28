/*
 * XREFs of sub_1802FF580 @ 0x1802FF580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180301848 @ 0x180301848 (sub_180301848.c)
 *     sub_1803018F8 @ 0x1803018F8 (sub_1803018F8.c)
 *     sub_180301918 @ 0x180301918 (sub_180301918.c)
 *     sub_18057AD84 @ 0x18057AD84 (sub_18057AD84.c)
 */

__int64 __fastcall sub_1802FF580(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v7; // rsi
  const WCHAR *v8; // rax
  unsigned int v9; // ebx
  void (__fastcall ***v10)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v11)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v12)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v13)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v14; // rsi
  __int64 v15; // r15
  const WCHAR *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r15
  const WCHAR *v19; // rax
  __int64 v20; // rsi
  const WCHAR *v21; // rax
  __int64 v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+28h] [rbp-18h] BYREF
  __int64 v25[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v26; // [rsp+88h] [rbp+48h] BYREF
  __int64 v27; // [rsp+90h] [rbp+50h] BYREF
  __int64 v28; // [rsp+98h] [rbp+58h] BYREF

  v25[0] = 0LL;
  v24 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a2 + 32);
  sub_180008184(v25);
  (**v4)(v4, dword_1806B7A98, v25);
  v6 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a3 + 32);
  sub_180008184(&v24);
  (**v6)(v6, dword_1806B7A98, &v24);
  v7 = v25[0];
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24);
  v8 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
  v9 = sub_18057AD84(v8);
  if ( v9 )
  {
    v28 = 0LL;
    v23 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v10 = (void (__fastcall ***)(_QWORD, _DWORD *, __int64 *))sub_180301848(a2);
    sub_180008184(&v28);
    (**v10)(v10, dword_1806B7A98, &v28);
    v11 = (void (__fastcall ***)(_QWORD, _DWORD *, __int64 *))sub_1803018F8(a2);
    sub_180008184(&v23);
    (**v11)(v11, dword_1806B7A98, &v23);
    v12 = (void (__fastcall ***)(_QWORD, _DWORD *, __int64 *))sub_180301848(a3);
    sub_180008184(&v26);
    (**v12)(v12, dword_1806B7A98, &v26);
    v13 = (void (__fastcall ***)(_QWORD, _DWORD *, __int64 *))sub_1803018F8(a3);
    sub_180008184(&v27);
    (**v13)(v13, dword_1806B7A98, &v27);
    v14 = v26;
    v15 = v28;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 40LL))(v27);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
    v16 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
    if ( !(unsigned __int8)sub_180301918(v16) )
    {
      v17 = v26;
      v18 = v23;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 40LL))(v27);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17);
      v19 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18);
      sub_180301918(v19);
    }
    v20 = v28;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 40LL))(v26);
    v21 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 40LL))(v20);
    v9 = sub_18057AD84(v21);
    sub_180008184(&v27);
    sub_180008184(&v26);
    sub_180008184(&v23);
    sub_180008184(&v28);
  }
  sub_180008184(&v24);
  sub_180008184(v25);
  return v9;
}
