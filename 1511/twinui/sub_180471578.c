/*
 * XREFs of sub_180471578 @ 0x180471578
 * Callers:
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 * Callees:
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18047161C @ 0x18047161C (sub_18047161C.c)
 */

_QWORD *__fastcall sub_180471578(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)sub_18047161C(&v7, &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    sub_1801EFD60(v5);
  }
  return a1;
}
