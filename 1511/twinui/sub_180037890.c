/*
 * XREFs of sub_180037890 @ 0x180037890
 * Callers:
 *     sub_180035B50 @ 0x180035B50 (sub_180035B50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180038680 @ 0x180038680 (sub_180038680.c)
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_18009066C @ 0x18009066C (sub_18009066C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180037890(__int64 a1)
{
  _QWORD *v2; // rcx
  int v3; // eax
  __int64 *v4; // rdi
  __int64 *v5; // rsi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64); // rbp
  char v8; // al
  void (__fastcall *v9)(__int64, __int64); // rsi
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  v2 = (_QWORD *)(a1 - 136);
  if ( *v2 )
  {
    v3 = sub_18009066C(v2, &v13);
    if ( v3 < 0 )
    {
      sub_180145174(
        retaddr,
        450LL,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        (unsigned int)v3);
    }
    else
    {
      v4 = *(__int64 **)(a1 - 200);
      v5 = &v4[*(_QWORD *)(a1 - 192)];
      while ( v4 != v5 )
      {
        v12 = *v4;
        v6 = v12;
        sub_1800902D8(&v12);
        v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 344LL);
        if ( v7 == sub_180038680 )
          v8 = sub_180038680(v6);
        else
          v8 = v7(v6);
        if ( v8 )
        {
          v9 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL);
          if ( (char *)v9 == (char *)sub_18008DEF0 )
            sub_18008DEF0(v13, v6);
          else
            v9(v13, v6);
          sub_1800905C0(&v12);
          return sub_180008184(&v13);
        }
        sub_1800905C0(&v12);
        ++v4;
      }
    }
  }
  return sub_180008184(&v13);
}
