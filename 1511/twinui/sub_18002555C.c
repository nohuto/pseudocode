/*
 * XREFs of sub_18002555C @ 0x18002555C
 * Callers:
 *     sub_180025620 @ 0x180025620 (sub_180025620.c)
 *     sub_180025750 @ 0x180025750 (sub_180025750.c)
 *     sub_180280BA0 @ 0x180280BA0 (sub_180280BA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180025880 @ 0x180025880 (sub_180025880.c)
 *     sub_180026CD0 @ 0x180026CD0 (sub_180026CD0.c)
 *     sub_180027040 @ 0x180027040 (sub_180027040.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE9AC @ 0x1801DE9AC (sub_1801DE9AC.c)
 */

char __fastcall sub_18002555C(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char result; // al
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rbp
  __int64 (__fastcall *v8)(__int64, __int64); // rdi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h]

  v10 = a4;
  result = *(_QWORD *)(a1 + 192) != a3;
  v6 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 192) = a3;
  if ( v6 )
  {
    if ( a2 )
    {
      v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL);
      if ( v8 == sub_180026CD0 )
        return sub_180026CD0(v6, a3);
      else
        return v8(v6, a3);
    }
    else if ( result || (_DWORD)a4 || HIDWORD(v10) )
    {
      v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 40LL);
      if ( v7 == sub_180027040 )
        return sub_180027040(v6, a3, a4);
      else
        return v7(v6, a3, a4);
    }
  }
  else if ( *(_BYTE *)(a1 + 150) )
  {
    if ( result )
    {
      if ( !*(_BYTE *)(a1 + 152) )
      {
        result = sub_180025880(a1, a3);
        if ( !result )
        {
          v9 = 0LL;
          if ( (int)sub_1800B28F0(a1 + 8, &v9) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL))(v9, a1 + 16);
            sub_1801DE9AC(a1, 0LL);
          }
          return sub_180008184(&v9);
        }
      }
    }
  }
  return result;
}
