/*
 * XREFs of sub_1800271B0 @ 0x1800271B0
 * Callers:
 *     sub_180026AC0 @ 0x180026AC0 (sub_180026AC0.c)
 * Callees:
 *     sub_180041798 @ 0x180041798 (sub_180041798.c)
 *     sub_1800CC250 @ 0x1800CC250 (sub_1800CC250.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180494144 @ 0x180494144 (sub_180494144.c)
 */

_QWORD *__fastcall sub_1800271B0(_QWORD *a1, __int64 a2)
{
  char v2; // bp
  char *v3; // rbx
  __int64 v5; // r8
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64); // rsi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 i; // rcx
  __int64 v12; // rax
  char v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  *a1 = off_1805F6C68;
  v3 = (char *)(a1 + 4);
  a1[2] = off_1805F6C48;
  v5 = 1LL;
  if ( a1[6] )
  {
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *((_DWORD *)v3 + 1) )
        break;
      v10 = *((_QWORD *)v3 + 2);
      if ( *(_DWORD *)(v10 + 24 * v9) == 1 )
        v5 = (unsigned int)sub_180494144(&v13, v10 + 8 + 24 * v9, v10 + 16 + 24 * v9);
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (_DWORD)v5 );
    if ( *((_QWORD *)v3 + 2) )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)v3 + 1); i = (unsigned int)(i + 1) )
      {
        v12 = *((_QWORD *)v3 + 2);
        if ( *(_DWORD *)(v12 + 24 * i) == 1 )
        {
          *(_DWORD *)(v12 + 24 * i) = 2;
          ++*((_DWORD *)v3 + 2);
          --*(_DWORD *)v3;
        }
      }
      LocalFree(*((HLOCAL *)v3 + 2));
      *((_QWORD *)v3 + 2) = 0LL;
    }
  }
  *(_DWORD *)v3 = 0;
  sub_180041798(v3, a2, v5);
  *((_DWORD *)a1 + 7) = -1073741823;
  v6 = a1[1];
  if ( v6 )
  {
    a1[1] = 0LL;
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v7 == (char *)sub_1800CC250 )
      sub_1800CC250(v6);
    else
      v7(v6);
  }
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
