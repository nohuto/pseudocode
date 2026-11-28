/*
 * XREFs of sub_1805873F0 @ 0x1805873F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 */

__int64 __fastcall sub_1805873F0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  __int64 *v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+60h] [rbp+8h]
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  HIDWORD(v11) = 0;
  v10 = &v13;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, 16LL, 0LL);
  if ( v4 < 0 )
  {
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x10u, (__int64)&stru_1806D9AC0, v4);
  }
  else
  {
    v5 = v12;
    v6 = 0LL;
    if ( v12 )
    {
      do
      {
        v7 = *(_QWORD *)(v13 + 8 * v6);
        if ( v7 )
        {
          LODWORD(v11) = 1;
          LODWORD(v10) = -1;
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64 *, __int64))(*(_QWORD *)a1 + 32LL))(
                 a1,
                 16LL,
                 0LL,
                 v7,
                 v10,
                 v11);
          v5 = v12;
          v4 = v8;
        }
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (unsigned int)v5 );
    }
    sub_18058A324(&v13, v5);
  }
  if ( v4 >= 0 )
  {
    LODWORD(v11) = 0;
    LODWORD(v10) = -1;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64 *, __int64))(*(_QWORD *)a1 + 32LL))(
                           a1,
                           16LL,
                           0LL,
                           a2,
                           v10,
                           v11);
  }
  return (unsigned int)v4;
}
