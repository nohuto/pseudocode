/*
 * XREFs of sub_180029F80 @ 0x180029F80
 * Callers:
 *     sub_180029AA0 @ 0x180029AA0 (sub_180029AA0.c)
 *     sub_1800465D0 @ 0x1800465D0 (sub_1800465D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180045E28 @ 0x180045E28 (sub_180045E28.c)
 *     sub_180045F58 @ 0x180045F58 (sub_180045F58.c)
 *     sub_1800BA1A0 @ 0x1800BA1A0 (sub_1800BA1A0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180029F80(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  void (__fastcall *v4)(__int64, __int64 *); // rdi
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 dwindex; // rbx
  __int64 v8; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v14; // [rsp+80h] [rbp+28h] BYREF
  __int64 v15; // [rsp+88h] [rbp+30h] BYREF
  __int64 v16; // [rsp+90h] [rbp+38h] BYREF
  __int64 v17; // [rsp+98h] [rbp+40h] BYREF

  v14 = 0LL;
  sub_180008184(&v14);
  (**a2)(a2, &unk_1805FE4A8, &v14);
  v4 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL);
  if ( (char *)v4 == (char *)sub_1800BA1A0 )
    sub_1800BA1A0(v14, &v15);
  else
    v4(v14, &v15);
  v17 = *(_QWORD *)(a1 + 24);
  v5 = v17;
  sub_180007414(&v17);
  combase_140(v5, 0LL);
  v12 = v5;
  sub_180007414(&v12);
  v13[0] = v15;
  sub_180007414(v13);
  v6 = (__int64 *)sub_180045E28(&v16, &v12);
  dwindex = *v6;
  *v6 = 0LL;
  v8 = v16;
  v11 = dwindex;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  sub_1800F16B0(1, 0, CurrentThreadId, 0, dwindex, APTTYPE_STA);
  sub_18013290C(&v11);
  sub_180045F58(&v12);
  sub_180008184(&v17);
  sub_180008184(&v15);
  return sub_180008184(&v14);
}
