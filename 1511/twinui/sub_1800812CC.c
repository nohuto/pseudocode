/*
 * XREFs of sub_1800812CC @ 0x1800812CC
 * Callers:
 *     sub_180086A50 @ 0x180086A50 (sub_180086A50.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 * Callees:
 *     sub_180064300 @ 0x180064300 (sub_180064300.c)
 *     sub_180077AD0 @ 0x180077AD0 (sub_180077AD0.c)
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800812CC(_QWORD *a1)
{
  __int64 *v2; // rbx
  void (__fastcall *v3)(__int64 *); // rdi
  __int64 (__fastcall *v4)(__int64); // rbx
  char v5; // al
  int v6; // eax
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rdi
  int v10; // eax
  int v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+24h] [rbp-1Ch]
  int v13; // [rsp+28h] [rbp-18h]
  _DWORD v14[4]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v16; // [rsp+50h] [rbp+10h] BYREF

  if ( a1[76] )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 304LL))(a1)
      && ((v4 = *(__int64 (__fastcall **)(__int64))(*a1 + 176LL), v4 != sub_180064300)
        ? (v5 = v4((__int64)a1))
        : (v5 = sub_180064300((__int64)a1)),
          (v5 & 1) != 0) )
    {
      v6 = *((_DWORD *)a1 + 97);
      v12 = 0;
      v13 = 0;
      v11 = v6;
      v16 = 0LL;
      UxTheme_120(&v16, 0LL);
      v7 = UxTheme_121(&v16, 178LL, 0LL, 1LL);
      v8 = a1[76];
      v14[0] = 0;
      v14[1] = 0;
      v14[2] = 0;
      v12 = v7;
      v13 = 1065353216;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 208LL);
      if ( v9 == sub_180077FB0 )
        v10 = sub_180077FB0(v8, (__int64)&v11, (__int64)v14);
      else
        v10 = v9(v8, (__int64)&v11, (__int64)v14);
      if ( v10 < 0 )
        sub_180145174(retaddr, 219LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v10);
    }
    else
    {
      v2 = (__int64 *)a1[76];
      v3 = *(void (__fastcall **)(__int64 *))(*v2 + 216);
      if ( v3 == sub_180077AD0 )
        sub_180077AD0(v2);
      else
        v3(v2);
    }
  }
}
