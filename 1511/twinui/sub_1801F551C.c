/*
 * XREFs of sub_1801F551C @ 0x1801F551C
 * Callers:
 *     sub_1801F608C @ 0x1801F608C (sub_1801F608C.c)
 * Callees:
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F567C @ 0x1801F567C (sub_1801F567C.c)
 *     sub_1801F596C @ 0x1801F596C (sub_1801F596C.c)
 */

_QWORD *__fastcall sub_1801F551C(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)sub_1801F567C(&v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    sub_1801EFD60(v6);
  }
  sub_1801F596C(a2);
  return a1;
}
