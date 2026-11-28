/*
 * XREFs of sub_1800C0D8C @ 0x1800C0D8C
 * Callers:
 *     sub_1800C0CB0 @ 0x1800C0CB0 (sub_1800C0CB0.c)
 * Callees:
 *     sub_18005BB90 @ 0x18005BB90 (sub_18005BB90.c)
 *     sub_1800BE6D0 @ 0x1800BE6D0 (sub_1800BE6D0.c)
 *     sub_1800BEB40 @ 0x1800BEB40 (sub_1800BEB40.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801036B0 @ 0x1801036B0 (sub_1801036B0.c)
 *     sub_180124390 @ 0x180124390 (sub_180124390.c)
 *     sub_180127440 @ 0x180127440 (sub_180127440.c)
 *     sub_180133320 @ 0x180133320 (sub_180133320.c)
 *     sub_18013C2D0 @ 0x18013C2D0 (sub_18013C2D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C0D8C(__int64 a1, __int64 a2, _QWORD *a3, const IID *a4, LPVOID *Ptr)
{
  LPVOID *v5; // rsi
  __int64 *v8; // rax
  __int64 v9; // rdx
  int Instance; // ebx
  __int64 (__fastcall *v11)(__int64, __int64, __int64, LPVOID *); // rdi
  int v12; // eax
  volatile signed __int32 *v13; // rdi
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rsi
  LPVOID *ppv; // rdi

  v5 = Ptr;
  *Ptr = 0LL;
  if ( (a3[1] & 2) == 0 )
  {
    if ( (a3[1] & 4) != 0 )
    {
      ppv = (LPVOID *)(a1 + 64);
      if ( !*(_QWORD *)(a1 + 64) )
      {
        sub_1800CE624(a1 + 64);
        Instance = CoCreateInstance(&stru_180608928, 0LL, 1u, &stru_1806087E8, ppv);
        if ( Instance < 0 )
          return (unsigned int)Instance;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(LPVOID, _QWORD, const IID *, LPVOID *))(*(_QWORD *)*ppv + 24LL))(
                             *ppv,
                             *a3,
                             a4,
                             v5);
    }
    else
    {
      return (unsigned int)CoCreateInstance((const IID *const)*a3, 0LL, 1u, a4, v5);
    }
  }
  Ptr = 0LL;
  v8 = (__int64 *)sub_180133320();
  Instance = sub_1800BE6D0(v8, v9, (_QWORD *)*a3, (__int64)&stru_1805F0D00, (volatile signed __int32 *)&Ptr);
  if ( Instance >= 0 )
  {
    v11 = (__int64 (__fastcall *)(__int64, __int64, __int64, LPVOID *))*((_QWORD *)*Ptr + 3);
    if ( (char *)v11 == (char *)sub_1801036B0 )
    {
      v12 = sub_1801036B0(Ptr, 0LL, a4, v5);
    }
    else if ( (char *)v11 == (char *)sub_18013C2D0 )
    {
      v12 = sub_18013C2D0(Ptr, 0LL, a4, v5);
    }
    else if ( (char *)v11 == (char *)sub_180124390 )
    {
      v12 = sub_180124390(Ptr, 0LL, a4, v5);
    }
    else if ( (char *)v11 == (char *)sub_18005BB90 )
    {
      v12 = sub_18005BB90((__int64)Ptr, 0LL, (__int64)a4, v5);
    }
    else if ( (char *)v11 == (char *)sub_180127440 )
    {
      v12 = sub_180127440(Ptr, 0LL, a4, v5);
    }
    else
    {
      v12 = v11((__int64)Ptr, 0LL, (__int64)a4, v5);
    }
    Instance = v12;
  }
  v13 = (volatile signed __int32 *)Ptr;
  if ( Ptr )
  {
    Ptr = 0LL;
    v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
    if ( v14 == sub_1800BEB40 )
      sub_1800BEB40(v13);
    else
      v14(v13);
  }
  return (unsigned int)Instance;
}
