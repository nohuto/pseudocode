/*
 * XREFs of sub_1805D2338 @ 0x1805D2338
 * Callers:
 *     sub_1805D0C48 @ 0x1805D0C48 (sub_1805D0C48.c)
 *     sub_1805D2988 @ 0x1805D2988 (sub_1805D2988.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_1805CE888 @ 0x1805CE888 (sub_1805CE888.c)
 *     sub_1805D2F9C @ 0x1805D2F9C (sub_1805D2F9C.c)
 */

PVOID *__fastcall sub_1805D2338(__int64 a1, float a2)
{
  void **v2; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rbx
  PVOID *result; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void **)(a1 + 744);
  if ( !*(_QWORD *)(a1 + 744) )
  {
    v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v5 = (__int64)v4;
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = LODWORD(a2);
    }
    else
    {
      v5 = 0LL;
    }
    sub_1802CA1DC(v2);
    *v2 = (void *)v5;
    if ( v5 )
    {
      v7 = *(_QWORD *)(a1 + 536);
      sub_1805CE888(v5, &v7);
    }
  }
  result = (PVOID *)*v2;
  if ( *v2 )
  {
    *((float *)result + 4) = a2;
    sub_1801EACAC((__int64)*v2, *((float *)*v2 + 4));
    result = &RequestContext;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      return (PVOID *)sub_1805D2F9C(*((_QWORD *)RequestContext + 12));
    }
  }
  return result;
}
