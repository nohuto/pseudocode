/*
 * XREFs of sub_180360EF0 @ 0x180360EF0
 * Callers:
 *     sub_1803629D8 @ 0x1803629D8 (sub_1803629D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C314 @ 0x18004C314 (sub_18004C314.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035F43C @ 0x18035F43C (sub_18035F43C.c)
 *     sub_18035F490 @ 0x18035F490 (sub_18035F490.c)
 *     sub_180360CF8 @ 0x180360CF8 (sub_180360CF8.c)
 *     sub_180378C5C @ 0x180378C5C (sub_180378C5C.c)
 */

__int64 __fastcall sub_180360EF0(__int64 *a1)
{
  HRESULT Instance; // ebx
  LPVOID *ppv; // r14
  _QWORD *v4; // rdi
  HRESULT v5; // eax
  LPVOID v6; // rsi
  LPVOID v7; // rsi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  Instance = 0;
  ppv = (LPVOID *)(a1 + 25);
  if ( a1[25] && a1[26] && a1[27] )
    return (unsigned int)Instance;
  v4 = a1 + 6;
  if ( a1[6] )
  {
    sub_180008184(a1 + 25);
    Instance = CoCreateInstance(&stru_18060DE90, 0LL, 1u, &stru_18060DEA0, ppv);
    if ( Instance >= 0 )
    {
      v10 = 0LL;
      v9 = 0LL;
      if ( (int)sub_18035F490(v4, &v10) < 0 )
      {
        if ( (int)sub_18035F43C(v4, &v9) < 0 )
        {
          Instance = -2147024809;
          goto LABEL_12;
        }
        v5 = sub_18004C314((__int64)*ppv, v9);
      }
      else
      {
        v5 = sub_180378C5C(*ppv, v10);
      }
      Instance = v5;
LABEL_12:
      sub_1800CA7D0(&v9);
      sub_180008184(&v10);
LABEL_16:
      if ( Instance >= 0 )
      {
        v6 = *ppv;
        sub_180008184(a1 + 26);
        Instance = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                     v6,
                     &unk_18060DEE8,
                     a1 + 26);
        if ( Instance >= 0 )
        {
          v7 = *ppv;
          sub_180008184(a1 + 27);
          Instance = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v7 + 56LL))(
                       v7,
                       &unk_18060DEC0,
                       a1 + 27);
          if ( Instance >= 0 )
            return (unsigned int)Instance;
        }
      }
    }
LABEL_19:
    sub_180360CF8(a1);
    return (unsigned int)Instance;
  }
  if ( a1[16] )
  {
    sub_180008184(a1 + 25);
    Instance = CoCreateInstance(&stru_18060DE90, 0LL, 1u, &stru_18060DEA0, ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 40LL))(*ppv, a1[16]);
      goto LABEL_16;
    }
    goto LABEL_19;
  }
  return 2147500037LL;
}
