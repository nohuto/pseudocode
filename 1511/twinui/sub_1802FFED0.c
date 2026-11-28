/*
 * XREFs of sub_1802FFED0 @ 0x1802FFED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180301848 @ 0x180301848 (sub_180301848.c)
 *     sub_1803018F8 @ 0x1803018F8 (sub_1803018F8.c)
 *     sub_18057AD84 @ 0x18057AD84 (sub_18057AD84.c)
 */

__int64 __fastcall sub_1802FFED0(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v7; // rsi
  const WCHAR *v8; // rax
  unsigned int v9; // r14d
  void (__fastcall ***v10)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v11)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v12; // rsi
  const WCHAR *v13; // rax
  __int64 v14; // rsi
  const WCHAR *v15; // rax
  __int64 v17[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF
  __int64 v19; // [rsp+70h] [rbp+40h] BYREF
  __int64 v20; // [rsp+78h] [rbp+48h] BYREF

  v17[0] = 0LL;
  v18 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a2 + 32);
  sub_180008184(v17);
  (**v4)(v4, dword_1806B7A98, v17);
  v6 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a3 + 8);
  sub_180008184(&v18);
  (**v6)(v6, dword_1806B7A98, &v18);
  v7 = v17[0];
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
  v8 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
  v9 = sub_18057AD84(v8);
  if ( v9 )
  {
    v20 = 0LL;
    v19 = 0LL;
    v10 = (void (__fastcall ***)(_QWORD, _DWORD *, __int64 *))sub_180301848(a2);
    sub_180008184(&v20);
    (**v10)(v10, dword_1806B7A98, &v20);
    v11 = (void (__fastcall ***)(_QWORD, _DWORD *, __int64 *))sub_1803018F8(a2);
    sub_180008184(&v19);
    (**v11)(v11, dword_1806B7A98, &v19);
    v12 = v19;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18);
    v13 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
    if ( (int)sub_18057AD84(v13) >= 0 )
    {
      v14 = v20;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18);
      v15 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
      if ( (int)sub_18057AD84(v15) > 0 )
        v9 = 1;
    }
    else
    {
      v9 = -1;
    }
    sub_180008184(&v19);
    sub_180008184(&v20);
  }
  sub_180008184(&v18);
  sub_180008184(v17);
  return v9;
}
