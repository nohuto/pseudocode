/*
 * XREFs of sub_18032A488 @ 0x18032A488
 * Callers:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032BE40 @ 0x18032BE40 (sub_18032BE40.c)
 * Callees:
 *     sub_18032D254 @ 0x18032D254 (sub_18032D254.c)
 */

char __fastcall sub_18032A488(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 v6; // rdi
  __int64 i; // rsi

  v2 = *(_QWORD *)(a1 + 648);
  v3 = 0;
  if ( v2 != a2[1] )
    return 1;
  v6 = 0LL;
  if ( v2 )
  {
    for ( i = 0LL;
          (unsigned __int8)sub_18032D254(*(LPCWCH *)(i + *(_QWORD *)(a1 + 640) + 8), *(LPCWCH *)(i + *a2 + 8));
          i += 32LL )
    {
      if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 648) )
        return v3;
    }
    return 1;
  }
  return v3;
}
