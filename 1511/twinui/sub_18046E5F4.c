/*
 * XREFs of sub_18046E5F4 @ 0x18046E5F4
 * Callers:
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_18046F2EC @ 0x18046F2EC (sub_18046F2EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046E5F4(__int64 a1, int a2, int a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  char v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( a2 == -1 )
  {
    v5 = 2;
    if ( a3 > 0 )
      v5 = 0;
  }
  else
  {
    v5 = a2 + a3;
  }
  while ( 1 )
  {
    while ( !v5 )
    {
      if ( !(unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) && (int)sub_18046F2EC(a1, &v8) >= 0 && !v8 )
      {
        if ( *(_QWORD *)(a1 + 808) )
        {
          v9 = 0LL;
          v6 = *(_QWORD *)(a1 + 808);
          sub_180008184(&v9);
          if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 &xmmword_1806B4A28,
                 &v9) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, 2LL);
          sub_180008184(&v9);
        }
        return v5;
      }
      v5 = a3;
    }
    if ( v5 != 1 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 672)) )
      break;
    v5 = a3 + 1;
  }
  if ( v5 > 2 )
    return (unsigned int)-1;
  return v5;
}
