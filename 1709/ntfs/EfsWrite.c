/*
 * XREFs of EfsWrite @ 0x1C0054A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     EfsGenerateIV @ 0x1C005488C (EfsGenerateIV.c)
 *     EfsUpdateIV @ 0x1C0054A3C (EfsUpdateIV.c)
 */

char __fastcall EfsWrite(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 *a5)
{
  __int64 v5; // rdi
  __int64 v9; // rsi
  char result; // al
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rbp
  __int64 v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v5 = *a3;
  v9 = *a5;
  result = EfsGenerateIV(*a5, *a3, v14);
  if ( a4 )
  {
    v11 = a1 - a2;
    v12 = v5 - a2;
    v13 = ((unsigned int)(a4 - 1) >> 9) + 1;
    do
    {
      (*(void (__fastcall **)(LARGE_INTEGER *, __int64, __int64, __int64 *, __int64, int))(v9 + 16))(
        &Timeout,
        v11 + a2,
        a2,
        v14,
        v9,
        512);
      a2 += 512LL;
      result = EfsUpdateIV(v9, v12 + a2, v14);
      --v13;
    }
    while ( v13 );
  }
  return result;
}
