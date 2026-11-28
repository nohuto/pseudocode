/*
 * XREFs of sub_1804DF2B8 @ 0x1804DF2B8
 * Callers:
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DE1DC @ 0x1804DE1DC (sub_1804DE1DC.c)
 *     sub_1804E0718 @ 0x1804E0718 (sub_1804E0718.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1804DF2B8(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // rdi
  LPVOID v8; // r15
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  void *v11; // rcx
  unsigned int i; // esi
  __int64 v13; // rdi
  LPVOID v14; // r15
  __int64 v15; // rdx
  _QWORD *v16; // rdx
  void *v17; // rcx
  unsigned int v19; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+50h] BYREF

  sub_1804DE1DC(a1);
  v2 = a1[26];
  v20 = 0;
  v19 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 72LL))(v2, &v20);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)a1[26] + 88LL))(a1[26], &v19);
    if ( v4 >= 0 )
    {
      if ( v19 + v20 )
      {
        v4 = 0;
        v6 = 0;
        do
        {
          if ( v6 >= v20 )
            break;
          v7 = a1[26];
          pv = 0LL;
          CoTaskMemFree(0LL);
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 80LL))(v7, v6, &pv);
          if ( v4 < 0 )
          {
            v11 = pv;
          }
          else
          {
            v8 = pv;
            v9 = a1[55];
            v4 = 0;
            if ( v9 != a1[57] || (v4 = sub_18051ECDC(a1 + 54, v9 + 1), v4 >= 0) )
            {
              v10 = (_QWORD *)(a1[54] + 8 * a1[55]++);
              if ( v10 )
                *v10 = v8;
            }
            v11 = pv;
            if ( v4 >= 0 )
              v11 = 0LL;
            pv = v11;
          }
          CoTaskMemFree(v11);
          ++v6;
        }
        while ( v4 >= 0 );
        for ( i = 0; v4 >= 0 && i < v19; ++i )
        {
          v13 = a1[26];
          pv = 0LL;
          CoTaskMemFree(0LL);
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 96LL))(v13, i, &pv);
          if ( v4 < 0 )
          {
            v17 = pv;
          }
          else
          {
            v14 = pv;
            v15 = a1[59];
            v4 = 0;
            if ( v15 != a1[61] || (v4 = sub_18051ECDC(a1 + 58, v15 + 1), v4 >= 0) )
            {
              v16 = (_QWORD *)(a1[58] + 8 * a1[59]++);
              if ( v16 )
                *v16 = v14;
            }
            v17 = pv;
            if ( v4 >= 0 )
              v17 = 0LL;
            pv = v17;
          }
          CoTaskMemFree(v17);
        }
      }
      else
      {
        v4 = -2147418113;
      }
    }
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804E0718(*((_QWORD *)RequestContext + 12), v3, v5, (unsigned int)v4, v20, v19);
  }
  return (unsigned int)v4;
}
