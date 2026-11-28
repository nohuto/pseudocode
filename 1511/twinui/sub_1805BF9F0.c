/*
 * XREFs of sub_1805BF9F0 @ 0x1805BF9F0
 * Callers:
 *     sub_180170FB0 @ 0x180170FB0 (sub_180170FB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BFC80 @ 0x1805BFC80 (sub_1805BFC80.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C0EE0 @ 0x1805C0EE0 (sub_1805C0EE0.c)
 */

__int64 __fastcall sub_1805BF9F0(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(_QWORD, __int64), __int64 a4)
{
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp-40h]
  unsigned int v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+54h] [rbp-1Ch]
  int v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]
  int v16; // [rsp+60h] [rbp-10h]
  int v17; // [rsp+64h] [rbp-Ch]
  __int64 v18; // [rsp+68h] [rbp-8h]

  result = sub_1805C0EE0(a1);
  if ( (int)result >= 0 )
  {
    v9 = 0;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0;
    v16 = 0;
    v18 = 0LL;
    v13 = 1;
    v14 = -1;
    v15 = -1;
    v17 = 1;
    for ( result = sub_1805C0910(a1, v8, 1, (__int64)&v9, 0LL); !(_DWORD)result; result = sub_1805BFC80(a1) )
    {
      result = a3(v9, a4);
      if ( !(_BYTE)result )
        break;
    }
  }
  return result;
}
