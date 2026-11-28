/*
 * XREFs of sub_1803E7210 @ 0x1803E7210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E7210(__int64 a1, __int64 a2, char a3)
{
  int v6; // edx
  unsigned int v7; // ebx
  int v8; // r9d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  int v16; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+24h] [rbp-34h] BYREF
  _QWORD v18[2]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 136) )
  {
    v6 = 257;
LABEL_3:
    v7 = -2147023728;
    v8 = -2147023728;
    goto LABEL_4;
  }
  if ( !*(_QWORD *)(a1 + 152) )
  {
    v6 = 258;
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 96LL))(a2, *(_QWORD *)(a1 + 152), &v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = v10;
    v6 = 261;
    goto LABEL_4;
  }
  if ( v17 )
  {
    v16 = 1;
    if ( (a3 & 0x20) != 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v16);
      if ( v11 < 0 )
      {
        sub_180145174((int)retaddr, 266, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v11);
LABEL_15:
        v12 = sub_180110FA0((_RTL_CRITICAL_SECTION *)(a1 - 8));
        v7 = v12;
        if ( v12 >= 0 )
          return v7;
        v8 = v12;
        v6 = 269;
LABEL_4:
        sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v8);
        return v7;
      }
      if ( !v16 )
        goto LABEL_15;
    }
    if ( (a3 & 0x10) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 152);
      v18[0] = 0LL;
      v18[1] = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 88LL))(v13, v18);
      v7 = v14;
      if ( v14 < 0 )
      {
        v8 = v14;
        v6 = 275;
        goto LABEL_4;
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 136) + 72LL))(
              *(_QWORD *)(a1 + 136),
              0LL,
              v18);
      v7 = v15;
      if ( v15 < 0 )
      {
        v8 = v15;
        v6 = 276;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
