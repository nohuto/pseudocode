/*
 * XREFs of sub_18059E7B8 @ 0x18059E7B8
 * Callers:
 *     sub_180278768 @ 0x180278768 (sub_180278768.c)
 * Callees:
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059EA48 @ 0x18059EA48 (sub_18059EA48.c)
 */

_UNKNOWN **__fastcall sub_18059E7B8(__int64 a1)
{
  _UNKNOWN **result; // rax
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  int v6; // ebx
  volatile signed __int32 *v7; // [rsp+48h] [rbp-19h] BYREF
  __int64 v8; // [rsp+50h] [rbp-11h] BYREF
  __int64 v9; // [rsp+58h] [rbp-9h]
  __int64 v10; // [rsp+60h] [rbp-1h]
  __int64 v11; // [rsp+68h] [rbp+7h] BYREF
  __int64 v12; // [rsp+70h] [rbp+Fh]
  int v13; // [rsp+80h] [rbp+1Fh]
  int v14; // [rsp+84h] [rbp+23h]
  int v15; // [rsp+88h] [rbp+27h]
  int v16; // [rsp+8Ch] [rbp+2Bh]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF

  result = &retaddr;
  if ( (qword_18075F640 & 8) != 0 )
  {
    v7 = 0LL;
    sub_1800150B8(&v7);
    if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a1 + 112LL))(a1, &v7) >= 0 )
    {
      do
      {
        if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               5LL,
               &v11) < 0 )
          break;
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) == 1 )
        {
          sub_1800C57DC((__int64)&v8);
          v9 = -1LL;
          v10 = -1LL;
          v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v8);
        }
        else
        {
          v3 = sub_1800C58B0((__int64)&v8, (__int64)L"Buffer", 0xFFFFFFFFFFFFFFFFuLL);
        }
        v6 = v3;
        if ( v3 >= 0 && (qword_18075F640 & 8) != 0 )
          sub_18059EA48(v5, v4, v8, v13, v14, v15, v16);
        sub_1800C57DC((__int64)&v8);
      }
      while ( v6 >= 0 );
    }
    return (_UNKNOWN **)sub_1800150B8(&v7);
  }
  return result;
}
