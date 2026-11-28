/*
 * XREFs of sub_180200DF8 @ 0x180200DF8
 * Callers:
 *     sub_1801FDE70 @ 0x1801FDE70 (sub_1801FDE70.c)
 *     sub_1801FE090 @ 0x1801FE090 (sub_1801FE090.c)
 *     sub_1801FF110 @ 0x1801FF110 (sub_1801FF110.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180200134 @ 0x180200134 (sub_180200134.c)
 *     sub_1802002F4 @ 0x1802002F4 (sub_1802002F4.c)
 */

__int64 __fastcall sub_180200DF8(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v5; // r12
  bool v6; // cl
  int v7; // eax
  signed __int32 v8; // eax
  bool v9; // zf
  __int64 v10; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( a2 == 2 )
  {
    result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
    if ( (_DWORD)result != 1 )
      return result;
    v5 = a1 + 232;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 208) + 8LL))(
      *(_QWORD *)(a1 + 208),
      2LL,
      a3,
      a1 + 232);
    v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 204), 0xFFFFFFFF) == 1;
    result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 200));
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 208) + 8LL))(
        *(_QWORD *)(a1 + 208),
        1LL,
        2147943623LL,
        v5);
      result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(a1 + 204));
      if ( !(_DWORD)result )
        return sub_180200134(a1);
      v6 = 0;
    }
    if ( !v6 )
      return result;
    return sub_180200134(a1);
  }
  if ( a2 == 1 )
  {
    result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 200));
    if ( (_DWORD)result == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 208) + 8LL))(
             *(_QWORD *)(a1 + 208),
             1LL,
             a3,
             a1 + 232);
      if ( v7 >= 0 && *(_BYTE *)(a1 + 241) )
      {
        v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 224), 0xFFFFFFFF);
        v9 = v8 == 1;
        result = (unsigned int)(v8 - 1);
        if ( !v9 )
          return result;
        v10 = *(unsigned int *)(a1 + 228);
      }
      else
      {
        v10 = (unsigned int)v7;
      }
      return sub_1802002F4((volatile signed __int32 *)a1, v10);
    }
  }
  return result;
}
