/*
 * XREFs of sub_18046780C @ 0x18046780C
 * Callers:
 *     sub_180466290 @ 0x180466290 (sub_180466290.c)
 *     sub_180466340 @ 0x180466340 (sub_180466340.c)
 *     sub_180466960 @ 0x180466960 (sub_180466960.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804673B0 @ 0x1804673B0 (sub_1804673B0.c)
 *     sub_180467420 @ 0x180467420 (sub_180467420.c)
 */

char __fastcall sub_18046780C(__int64 a1, int a2, unsigned int a3)
{
  _UNKNOWN **v3; // rax
  __int64 v5; // r12
  bool v6; // cl
  int v7; // eax
  bool v8; // zf
  __int64 v9; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  if ( a2 == 2 )
  {
    LODWORD(v3) = _InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
    if ( (_DWORD)v3 == 1 )
    {
      v5 = a1 + 232;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 208) + 8LL))(
        *(_QWORD *)(a1 + 208),
        2LL,
        a3,
        a1 + 232);
      v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 204), 0xFFFFFFFF) == 1;
      LODWORD(v3) = _InterlockedIncrement((volatile signed __int32 *)(a1 + 200));
      if ( (_DWORD)v3 == 1 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 208) + 8LL))(
          *(_QWORD *)(a1 + 208),
          1LL,
          2147943623LL,
          v5);
        LODWORD(v3) = _InterlockedDecrement((volatile signed __int32 *)(a1 + 204));
        if ( !(_DWORD)v3 )
        {
LABEL_7:
          LOBYTE(v3) = sub_1804673B0(a1);
          return (char)v3;
        }
        v6 = 0;
      }
      if ( v6 )
        goto LABEL_7;
    }
  }
  else if ( a2 == 1 )
  {
    LODWORD(v3) = _InterlockedIncrement((volatile signed __int32 *)(a1 + 200));
    if ( (_DWORD)v3 == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 208) + 8LL))(
             *(_QWORD *)(a1 + 208),
             1LL,
             a3,
             a1 + 232);
      if ( v7 >= 0 && *(_BYTE *)(a1 + 241) )
      {
        LODWORD(v3) = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 224), 0xFFFFFFFF);
        v8 = (_DWORD)v3 == 1;
        LOBYTE(v3) = (_BYTE)v3 - 1;
        if ( !v8 )
          return (char)v3;
        v9 = *(unsigned int *)(a1 + 228);
      }
      else
      {
        v9 = (unsigned int)v7;
      }
      LOBYTE(v3) = sub_180467420((volatile signed __int32 *)a1, v9);
    }
  }
  return (char)v3;
}
