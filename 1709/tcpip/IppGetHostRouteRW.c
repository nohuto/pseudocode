/*
 * XREFs of IppGetHostRouteRW @ 0x1C0068920
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0068A00 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C00071C4 (IppDeleteUnicastRoute.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppFindRoute @ 0x1C0066960 (IppFindRoute.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

volatile signed __int32 *__fastcall IppGetHostRouteRW(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // r8
  const void **v6; // rax
  __int64 v7; // rbx
  const void *v8; // rbp
  volatile signed __int32 *result; // rax
  __int64 v10; // rbx
  bool v11; // al
  bool v12; // al
  unsigned __int16 v13; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-48h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = a2;
  v5 = *(_QWORD *)(*v2 + 40);
  LOBYTE(a2) = 8 * *(_BYTE *)(*(_QWORD *)(v5 + 16) + 6LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v5 + 184))(
    **(_QWORD **)(a1 + 16),
    a2,
    0LL,
    0LL,
    v15,
    &v13);
  v6 = *(const void ***)(a1 + 16);
  v7 = *v2;
  v8 = *v6;
  result = (volatile signed __int32 *)PtGetExactMatch(*(_QWORD *)(*v2 + 512), v15, v13, 0LL, &v14);
  if ( (int)result >= 0 )
  {
    result = (volatile signed __int32 *)IppFindRoute(*(_QWORD *)(v7 + 40), v14, v2 + 2, v8);
    v10 = (__int64)result;
    if ( result )
    {
      _InterlockedIncrement(result + 8);
      if ( (result[7] & 1) == 0 )
      {
        *(_DWORD *)(v3 + 12) = 256;
        *(_DWORD *)(v3 + 4) = -1;
        *(_DWORD *)(v3 + 8) = -1;
        *(_BYTE *)(v3 + 24) = *((_BYTE *)result + 29) & 1;
        v11 = (*((_BYTE *)result + 29) & 2) != 0;
        *(_BYTE *)(v3 + 26) = 0;
        *(_BYTE *)(v3 + 25) = v11;
        v12 = (*(_BYTE *)(v10 + 28) & 2) != 0;
        *(_BYTE *)(v3 + 23) = 1;
        *(_BYTE *)(v3 + 22) = v12;
        IppDeleteUnicastRoute(*v2, v10);
      }
      return (volatile signed __int32 *)IppDereferenceRoute(v10);
    }
  }
  return result;
}
