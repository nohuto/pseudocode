/*
 * XREFs of IppUpdateWolForAllAddresses @ 0x1C00A9514
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C00A9370 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C00A2F04 (IppGetNextAddress.c)
 *     IppUpdateWolForAddress @ 0x1C00A932C (IppUpdateWolForAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall IppUpdateWolForAllAddresses(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r14
  unsigned int v6; // ebx
  __int64 result; // rax
  size_t v8; // rsi
  char *v9; // rbx
  char *v10; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = a1 + 74;
  v10 = 0LL;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v2 + 120) + 16LL) + 6LL);
  result = IppGetNextAddress((volatile signed __int32 *)a1, 0LL, a1 + 74, &v10);
  if ( (int)result >= 0 )
  {
    v8 = v6;
    do
    {
      v9 = v10;
      if ( *((int *)v10 + 26) >= 3 )
        IppUpdateWolForAddress((__int64)v10, a2);
      memmove(v11, **((const void ***)v9 + 2), v8);
      IppDereferenceLocalAddress((__int64)v9);
      result = IppGetNextAddress((volatile signed __int32 *)a1, v11, v3, &v10);
    }
    while ( (int)result >= 0 );
  }
  return result;
}
