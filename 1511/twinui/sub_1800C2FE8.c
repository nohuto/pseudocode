/*
 * XREFs of sub_1800C2FE8 @ 0x1800C2FE8
 * Callers:
 *     sub_1800C3104 @ 0x1800C3104 (sub_1800C3104.c)
 * Callees:
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800C324C @ 0x1800C324C (sub_1800C324C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C2FE8(__int64 a1, __int64 a2)
{
  char v4; // bp
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64, unsigned int, __int64, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rsi
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = (unsigned int)v5;
    v13 = 115LL;
LABEL_17:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", v14);
    return v6;
  }
  v7 = 0;
  if ( !v17 )
    return 0LL;
  do
  {
    v8 = *(_QWORD *)a2;
    v18 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(v8 + 32);
    if ( v9 == sub_18008BB90 )
      v10 = sub_18008BB90(a2, v7, (__int64)&unk_1805F0E38, &v18);
    else
      v10 = v9(a2, v7, (__int64)&unk_1805F0E38, &v18);
    if ( v10 < 0 )
    {
      v15 = 119LL;
    }
    else
    {
      v10 = sub_1800C324C(a1);
      if ( v10 >= 0 )
      {
        v4 = 1;
        goto LABEL_8;
      }
      v15 = 120LL;
    }
    sub_180145174(retaddr, v15, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", (unsigned int)v10);
LABEL_8:
    v11 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ++v7;
  }
  while ( v7 < v17 );
  if ( !v4 && v17 )
  {
    v6 = -2147019873;
    v13 = 127LL;
    v14 = 2147947423LL;
    goto LABEL_17;
  }
  return 0LL;
}
