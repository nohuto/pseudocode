/*
 * XREFs of sub_18002BEE0 @ 0x18002BEE0
 * Callers:
 *     sub_18005FA44 @ 0x18005FA44 (sub_18005FA44.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047E08 @ 0x180047E08 (sub_180047E08.c)
 *     sub_18004AF44 @ 0x18004AF44 (sub_18004AF44.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18009A220 @ 0x18009A220 (sub_18009A220.c)
 *     sub_18009A2D0 @ 0x18009A2D0 (sub_18009A2D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18002BEE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  _QWORD *v4; // r14
  _QWORD *v6; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // r15
  __int64 *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // r13
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(__int64, __int64, _QWORD, _QWORD); // rsi
  int v22; // eax
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // rsi
  int v26; // eax
  void (__fastcall *v27)(_QWORD *, __int64 (__fastcall *)(__int64, _QWORD *, __int64), __int64 *); // rdi
  __int64 v28; // rdx
  void *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v30; // [rsp+90h] [rbp+40h] BYREF
  __int64 v31; // [rsp+98h] [rbp+48h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+58h]
  _QWORD *v33; // [rsp+B0h] [rbp+60h] BYREF
  va_list va; // [rsp+B0h] [rbp+60h]
  _QWORD *v35; // [rsp+B8h] [rbp+68h]
  va_list va1; // [rsp+C0h] [rbp+70h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v33 = va_arg(va1, _QWORD *);
  v35 = va_arg(va1, _QWORD *);
  v32 = a4;
  v31 = a2;
  v4 = v33;
  v6 = v35;
  *v33 = 0LL;
  *v6 = 0LL;
  if ( *(_DWORD *)(a1 + 340) )
  {
    v13 = a1 + 332;
    if ( !(unsigned __int8)sub_18004AF44(a1 + 332, a1 + 344) )
    {
      v14 = *(__int64 **)(a1 + 472);
      v30 = 0LL;
      sub_180008184(&v30);
      v15 = sub_180140BA4(171LL);
      v16 = *v14;
      LODWORD(v31) = v15;
      v17 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(v16 + 96);
      if ( v17 == sub_18009A220 )
        v18 = sub_18009A220((_DWORD)v14, a3, v15, 1, (__int64)&unk_1805EE458, (__int64)&v30);
      else
        v18 = v17(v14, a3, v31, 0x100000001LL, (__int64)&unk_1805EE458, (__int64)&v30);
      v11 = v18;
      if ( v18 < 0 )
      {
        v28 = 891LL;
      }
      else
      {
        v19 = v30;
        sub_18005E6B4(v13);
        v21 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 32LL);
        if ( v21 == sub_1800795E0 )
          v22 = sub_1800795E0(v19, v20, 0LL, 0LL);
        else
          v22 = v21(v19, v20, 0LL, 0LL);
        v11 = v22;
        if ( v22 >= 0 )
        {
          v23 = *(_DWORD *)(a1 + 340);
          v33 = 0LL;
          v24 = *(_QWORD *)(a1 + 472);
          HIDWORD(v31) = v23;
          LODWORD(v31) = 1;
          sub_180008184((__int64 *)va);
          v25 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(*(_QWORD *)v24 + 72LL);
          if ( v25 == sub_18009A2D0 )
            v26 = sub_18009A2D0(v24, v32, v31, 3, (__int64)&unk_1805EE458, (__int64)va);
          else
            v26 = v25(v24, v32, v31, 3LL, (__int64)&unk_1805EE458, (__int64)va);
          v11 = v26;
          if ( v26 < 0 )
          {
            sub_1800E45D0(retaddr, 900LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v26);
          }
          else
          {
            v31 = a1;
            v27 = *(void (__fastcall **)(_QWORD *, __int64 (__fastcall *)(__int64, _QWORD *, __int64), __int64 *))(*v33 + 80LL);
            if ( (char *)v27 == (char *)sub_1800FECF0 )
              sub_1800FECF0(v33, sub_180008310, &v31);
            else
              v27(v33, sub_180008310, &v31);
            sub_180007414(&v30);
            *v4 = v30;
            sub_180007414((_QWORD **)va);
            v11 = 0;
            *v35 = v33;
          }
          sub_180008184((__int64 *)va);
          goto LABEL_19;
        }
        v28 = 892LL;
      }
      sub_1800E45D0(retaddr, v28, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v11);
LABEL_19:
      sub_180008184(&v30);
      return v11;
    }
  }
  v8 = *(_QWORD *)(a1 + 472);
  sub_18005E6B4(a1 + 332);
  v10 = sub_180047E08(v8, v9, a3, v4);
  v11 = v10;
  if ( v10 < 0 )
    sub_1800E45D0(retaddr, 883LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v10);
  return v11;
}
