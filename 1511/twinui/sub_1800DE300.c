/*
 * XREFs of sub_1800DE300 @ 0x1800DE300
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 * Callees:
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_1800DDBF4 @ 0x1800DDBF4 (sub_1800DDBF4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800DE300(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, __int128 *, __int64 *))
{
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+38h] [rbp-8h]
  int v18; // [rsp+3Ch] [rbp-4h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  int v20; // [rsp+78h] [rbp+38h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  v15[1] = -2LL;
  v21 = 0LL;
  v6 = (**a2)(a2, &unk_1805F0D30, &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 194LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v6);
    goto LABEL_8;
  }
  v15[0] = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 24LL))(v21, v15);
  v7 = v8;
  if ( v8 < 0 )
  {
    v14 = 197LL;
  }
  else
  {
    v16 = 0LL;
    v17 = 0;
    v18 = 0;
    v8 = sub_1800AFBBC(v9, a3, &v20, (__int64)&v16);
    v7 = v8;
    if ( v8 < 0 )
    {
      v14 = 201LL;
    }
    else
    {
      v8 = sub_1800DDBF4(a1 - 96, (int (__fastcall ***)(_QWORD, void *, __int64 *))a2, v10, &v16);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = 0;
        goto LABEL_6;
      }
      v14 = 203LL;
    }
  }
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v8);
LABEL_6:
  v11 = v15[0];
  if ( v15[0] )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_8:
  v12 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v7;
}
