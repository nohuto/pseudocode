/*
 * XREFs of sub_1803482D0 @ 0x1803482D0
 * Callers:
 *     sub_180345E80 @ 0x180345E80 (sub_180345E80.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180343D94 @ 0x180343D94 (sub_180343D94.c)
 *     sub_180344A64 @ 0x180344A64 (sub_180344A64.c)
 *     sub_180344F6C @ 0x180344F6C (sub_180344F6C.c)
 *     sub_180344FAC @ 0x180344FAC (sub_180344FAC.c)
 */

void __fastcall sub_1803482D0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // r12d
  unsigned int v4; // r15d
  char v5; // bl
  char v6; // r14
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v12; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]
  __int64 v18; // [rsp+78h] [rbp-8h]
  __int64 v19; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v20; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v21; // [rsp+D8h] [rbp+58h] BYREF

  v2 = sub_180344A64(a1, &v20, &v11, &v10, &v19);
  if ( v2 >= 0 )
  {
    v3 = 0;
    v16 = 0LL;
    v4 = 0;
    v17 = 0LL;
    v5 = 1;
    v18 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v6 = v19;
    v21 = 0;
    v12 = 0;
    if ( v20 != -1 )
    {
      v7 = (_BYTE)v19 || !sub_180343D94(a1, v10, v20);
      sub_1800C57DC((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      v2 = sub_180344FAC(a1, v20, v7, &v21, &v16);
      v3 = v21;
    }
    if ( v11 != -1 )
    {
      if ( !v6 && sub_180343D94(a1, v10, v11) )
        v5 = 0;
      sub_1800C57DC((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v2 = sub_180344FAC(a1, v11, v5, &v12, &v13);
      v4 = v12;
    }
    if ( v2 >= 0 )
    {
      v8 = sub_180344F6C(a1);
      if ( (int)sub_1802EE768(v8, a1 + 256, &v19) >= 0 )
      {
        v9 = sub_18030A2A8(v19);
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _QWORD, char))(*(_QWORD *)v9 + 128LL))(
          v9,
          v3,
          v16,
          v4,
          v13,
          *(_QWORD *)(a1 + 504),
          v6);
      }
    }
    sub_1800C57DC((__int64)&v13);
    sub_1800C57DC((__int64)&v16);
  }
}
