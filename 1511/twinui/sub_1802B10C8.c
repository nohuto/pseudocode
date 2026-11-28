/*
 * XREFs of sub_1802B10C8 @ 0x1802B10C8
 * Callers:
 *     sub_1802B5204 @ 0x1802B5204 (sub_1802B5204.c)
 *     sub_1804A1448 @ 0x1804A1448 (sub_1804A1448.c)
 *     sub_1804A6AF0 @ 0x1804A6AF0 (sub_1804A6AF0.c)
 * Callees:
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 */

_QWORD *__fastcall sub_1802B10C8(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v4 = (__int64 *)sub_18038E7E0(&v8, &v9, a3);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    sub_1801EFD60(v6);
  }
  return a1;
}
