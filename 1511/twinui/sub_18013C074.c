/*
 * XREFs of sub_18013C074 @ 0x18013C074
 * Callers:
 *     sub_1800B5FB8 @ 0x1800B5FB8 (sub_1800B5FB8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013BED4 @ 0x18013BED4 (sub_18013BED4.c)
 *     sub_18013BF74 @ 0x18013BF74 (sub_18013BF74.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013C074(__int64 a1, LARGE_INTEGER a2, __int64 a3, LARGE_INTEGER **a4)
{
  int v5; // eax
  int v6; // esi
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  LARGE_INTEGER *v10; // rax
  int v11; // r9d
  int v12; // edx
  LARGE_INTEGER *v13; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER v16; // [rsp+48h] [rbp+10h] BYREF
  LARGE_INTEGER *v17; // [rsp+50h] [rbp+18h] BYREF

  v16 = a2;
  v15 = a1;
  *a4 = 0LL;
  v17 = 0LL;
  sub_18013BF74((__int64 *)&v17);
  v5 = sub_18013BED4(&v17, &v15, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = v5;
    v12 = 407;
LABEL_14:
    sub_1800E45D0(
      (int)retaddr,
      v12,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v11);
    goto LABEL_7;
  }
  *a4 = 0LL;
  if ( sub_180095C50(dword_180616B48, &iid) )
  {
    v13 = v17;
    *a4 = v17;
    (*(void (__fastcall **)(LARGE_INTEGER *))(v13->QuadPart + 8))(v13);
    v6 = 0;
  }
  else
  {
    if ( sub_180095C50(v7, v7) )
    {
      v10 = v17;
    }
    else
    {
      if ( !sub_180095C50(v8, dword_180616B58) )
      {
        v6 = -2147467262;
        goto LABEL_6;
      }
      v10 = v17 + 1;
    }
    *a4 = v10;
    v6 = 0;
    (*(void (__fastcall **)(LARGE_INTEGER *))(v10->QuadPart + 8))(v10);
  }
LABEL_6:
  if ( v6 < 0 )
  {
    v11 = v6;
    v12 = 408;
    goto LABEL_14;
  }
LABEL_7:
  sub_18013BF74((__int64 *)&v17);
  return (unsigned int)v6;
}
