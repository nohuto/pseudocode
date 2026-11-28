/*
 * XREFs of EfsWrite @ 0x1C004D760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     EfsGenerateAesIV @ 0x1C004D210 (EfsGenerateAesIV.c)
 *     EfsUpdateIV @ 0x1C004D724 (EfsUpdateIV.c)
 */

__int64 *__fastcall EfsWrite(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 *a5)
{
  __int64 v5; // rdi
  __int64 *result; // rax
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rbp
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v5 = *a3;
  result = a5;
  v10 = *a5;
  if ( *(_DWORD *)(*a5 + 4) == 26126 || *(_DWORD *)(*a5 + 4) == 26128 )
    result = (__int64 *)EfsGenerateAesIV(*a5, v5, v14);
  else
    v14[0] = v5 + *(_QWORD *)(v10 + 32);
  if ( a4 )
  {
    v11 = a1 - a2;
    v12 = v5 - a2;
    v13 = ((unsigned int)(a4 - 1) >> 9) + 1;
    do
    {
      (*(void (__fastcall **)(LARGE_INTEGER *, __int64, __int64, _QWORD *, __int64, int))(v10 + 16))(
        &Timeout,
        v11 + a2,
        a2,
        v14,
        v10,
        512);
      a2 += 512LL;
      result = (__int64 *)EfsUpdateIV(v10, v12 + a2, v14);
      --v13;
    }
    while ( v13 );
  }
  return result;
}
