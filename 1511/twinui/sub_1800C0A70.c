/*
 * XREFs of sub_1800C0A70 @ 0x1800C0A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BE6D0 @ 0x1800BE6D0 (sub_1800BE6D0.c)
 *     sub_1800BEB40 @ 0x1800BEB40 (sub_1800BEB40.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 *     sub_180133320 @ 0x180133320 (sub_180133320.c)
 *     sub_180136430 @ 0x180136430 (sub_180136430.c)
 *     sub_1801379C0 @ 0x1801379C0 (sub_1801379C0.c)
 *     sub_180139170 @ 0x180139170 (sub_180139170.c)
 *     sub_18013DDD0 @ 0x18013DDD0 (sub_18013DDD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C0A70(__int64 a1, unsigned int a2, const IID *a3, LPVOID *a4)
{
  __int64 v6; // rdi
  _QWORD *v8; // r14
  __int64 *v9; // rax
  __int64 v10; // rdx
  int Instance; // ebx
  __int64 (__fastcall *v12)(volatile signed __int32 *, _QWORD, const IID *, LPVOID *); // rdi
  int v13; // eax
  volatile signed __int32 *v14; // rdi
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rsi
  _QWORD *v17; // rdi
  volatile signed __int32 *Ptr; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v6 = a2;
  if ( !*(_DWORD *)(a1 + 32) )
    _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), GetCurrentThreadId(), 0);
  if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
    return (unsigned int)-2147417842;
  if ( (unsigned int)v6 >= 0x5C )
    return (unsigned int)-2147483637;
  *a4 = 0LL;
  v8 = &off_18075B880 + 2 * v6;
  if ( (v8[1] & 2) == 0 )
  {
    if ( (v8[1] & 4) != 0 )
    {
      v17 = (_QWORD *)(a1 + 40);
      if ( !*(_QWORD *)(a1 + 40) )
      {
        sub_1800CE624(a1 + 40);
        Instance = CoCreateInstance(&stru_180608928, 0LL, 1u, &stru_1806087E8, (LPVOID *)(a1 + 40));
        if ( Instance < 0 )
          return (unsigned int)Instance;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, LPVOID *))(*(_QWORD *)*v17 + 24LL))(
                             *v17,
                             *v8,
                             a3,
                             a4);
    }
    else
    {
      return (unsigned int)CoCreateInstance((const IID *const)*v8, 0LL, 1u, a3, a4);
    }
  }
  Ptr = 0LL;
  v9 = (__int64 *)sub_180133320();
  Instance = sub_1800BE6D0(v9, v10, (_QWORD *)*v8, (__int64)&stru_1805F0D00, (volatile signed __int32 *)&Ptr);
  if ( Instance >= 0 )
  {
    v12 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, const IID *, LPVOID *))(*(_QWORD *)Ptr + 24LL);
    if ( (char *)v12 == (char *)sub_18013DDD0 )
    {
      v13 = sub_18013DDD0(Ptr, 0LL, a3, a4);
    }
    else if ( (char *)v12 == (char *)sub_180139170 )
    {
      v13 = sub_180139170(Ptr, 0LL, a3, a4);
    }
    else if ( (char *)v12 == (char *)sub_1801379C0 )
    {
      v13 = sub_1801379C0(Ptr, 0LL, a3, a4);
    }
    else if ( (char *)v12 == (char *)sub_180136430 )
    {
      v13 = sub_180136430(Ptr, 0LL, a3, a4);
    }
    else if ( (char *)v12 == (char *)sub_1801217F0 )
    {
      v13 = sub_1801217F0(Ptr, 0LL, a3, a4);
    }
    else
    {
      v13 = v12(Ptr, 0LL, a3, a4);
    }
    Instance = v13;
  }
  v14 = Ptr;
  if ( Ptr )
  {
    Ptr = 0LL;
    v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL);
    if ( v15 == sub_1800BEB40 )
      sub_1800BEB40(v14);
    else
      v15(v14);
  }
  return (unsigned int)Instance;
}
