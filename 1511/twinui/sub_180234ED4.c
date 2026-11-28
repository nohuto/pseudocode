/*
 * XREFs of sub_180234ED4 @ 0x180234ED4
 * Callers:
 *     sub_180235290 @ 0x180235290 (sub_180235290.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180057F48 @ 0x180057F48 (sub_180057F48.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180234008 @ 0x180234008 (sub_180234008.c)
 *     sub_180234098 @ 0x180234098 (sub_180234098.c)
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 *     sub_180235A08 @ 0x180235A08 (sub_180235A08.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180234ED4(__int64 a1, DWORD a2)
{
  unsigned int v4; // ebx
  __int64 ***v5; // rsi
  __int64 **v6; // rbx
  int v7; // r9d
  __int64 *v8; // rax
  __int64 v9; // rsi
  char *v10; // rax
  int v11; // eax
  PVOID pv; // [rsp+28h] [rbp-38h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-30h]
  __int128 v15; // [rsp+38h] [rbp-28h] BYREF
  char v16[24]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  __int64 **v18; // [rsp+90h] [rbp+30h] BYREF
  DWORD v19; // [rsp+98h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+A0h] [rbp+40h] BYREF
  char *v21; // [rsp+A8h] [rbp+48h]

  v19 = a2;
  v4 = 0;
  v5 = (__int64 ***)(a1 + 352);
  sub_180235A08(a1 + 352, &v18, &v19);
  if ( *v5 == v18 )
  {
    v18 = 0LL;
    v6 = (__int64 **)OpenProcess(0x100000u, 0, a2);
    sub_180142FFC((void **)&v18);
    v18 = v6;
    if ( (((unsigned __int64)v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      sub_1800C6098(a1 + 120, (__int64)&v20);
      v8 = sub_180234098(&v15);
      v9 = *(_QWORD *)sub_180234008(v5, (__int64)v16, &v19, v8);
      if ( *((_QWORD *)&v15 + 1) )
        sub_18011F294(*((volatile signed __int32 **)&v15 + 1));
      sub_18014542C(&v20);
      sub_180234148(&pv, (__int64 *)(v9 + 24));
      *(_QWORD *)&v15 = a1;
      DWORD2(v15) = a2;
      v18 = 0LL;
      v10 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v21 = v10;
      if ( v10 )
      {
        *(_QWORD *)v10 = off_180663AC8;
        *(_OWORD *)(v10 + 8) = v15;
      }
      v11 = sub_180057F48((char *)pv, (__int64)v6, (__int64)v10);
      v4 = v11;
      if ( v11 >= 0 )
      {
        if ( v14 )
          sub_18011F294(v14);
      }
      else
      {
        sub_1800E45D0((int)retaddr, 430, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v11);
        if ( v14 )
          sub_18011F294(v14);
      }
      sub_18014542C(&v20);
    }
    else
    {
      v4 = sub_180047FCC((int)retaddr, 415, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v7);
    }
    sub_180142FFC((void **)&v18);
  }
  return v4;
}
