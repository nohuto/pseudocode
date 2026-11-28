/*
 * XREFs of sub_180371B1C @ 0x180371B1C
 * Callers:
 *     sub_180372794 @ 0x180372794 (sub_180372794.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D4FCC @ 0x1802D4FCC (sub_1802D4FCC.c)
 *     sub_18036E978 @ 0x18036E978 (sub_18036E978.c)
 *     sub_180370350 @ 0x180370350 (sub_180370350.c)
 *     sub_1803704D0 @ 0x1803704D0 (sub_1803704D0.c)
 *     sub_180374044 @ 0x180374044 (sub_180374044.c)
 */

__int64 __fastcall sub_180371B1C(__int64 a1)
{
  __int64 result; // rax
  int v3; // esi
  unsigned int i; // r14d
  bool v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdi
  unsigned int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  result = 0LL;
  if ( *(_BYTE *)(a1 + 156) )
  {
    v3 = 0;
    if ( !_InterlockedCompareExchange(&dword_180761D38, 1, 0) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL, 0LL);
      for ( i = 0; i <= 3; ++i )
      {
        v13 = 0LL;
        v14 = 0LL;
        v5 = 0;
        sub_180008184(&v13);
        v3 = sub_180370350(a1, i, (__int64)&qword_180621D58, &v13);
        if ( v3 >= 0 )
        {
          v5 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13) == 0;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1802D4FCC(v6, &stru_18065A630, i, v5);
          if ( v5 )
          {
            v7 = v13;
            sub_180008184(&v14);
            v3 = (*(__int64 (__fastcall **)(__int64, const __int64 *, __int64 *))(*(_QWORD *)v7 + 64LL))(
                   v7,
                   &qword_180621D58,
                   &v14);
          }
        }
        sub_180008184(&v13);
        if ( v3 >= 0 && v5 )
        {
          v10 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          v8 = v14;
          sub_1800C57DC((__int64)&v10);
          v11 = -1LL;
          v12 = -1LL;
          v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v10);
          if ( v3 >= 0 )
          {
            v3 = sub_18036E978((_RTL_CRITICAL_SECTION *)a1, i, v14, 3);
            if ( v3 >= 0 )
            {
              v9 = sub_1803704D0(a1, i);
              v3 = sub_180374044(i, v9, v10);
            }
          }
          sub_1800C57DC((__int64)&v10);
        }
        sub_180008184(&v14);
        sub_180008184(&v13);
      }
      dword_180761D38 = 0;
    }
    return (unsigned int)v3;
  }
  return result;
}
