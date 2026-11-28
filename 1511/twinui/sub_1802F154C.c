/*
 * XREFs of sub_1802F154C @ 0x1802F154C
 * Callers:
 *     sub_1802EE320 @ 0x1802EE320 (sub_1802EE320.c)
 *     sub_1802F1434 @ 0x1802F1434 (sub_1802F1434.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED030 @ 0x1802ED030 (sub_1802ED030.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 */

__int64 __fastcall sub_1802F154C(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  _DWORD *v5; // rax
  int v6; // ebx
  _DWORD *v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r12
  void *v14; // r14
  int v15; // eax
  int v17; // [rsp+20h] [rbp-60h] BYREF
  __int128 v18; // [rsp+28h] [rbp-58h]
  void **v19; // [rsp+38h] [rbp-48h]
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  void **v21; // [rsp+50h] [rbp-30h]
  void *v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]
  __int64 *v26; // [rsp+C8h] [rbp+48h]

  v26 = a4;
  v5 = (_DWORD *)*a4;
  v6 = 0;
  v17 = 0;
  if ( (v5 && *v5 || *(_BYTE *)(a1 + 208)) && (!*(_BYTE *)(a1 + 208) || (v10 = *(_DWORD **)(a1 + 216)) != 0LL && *v10) )
  {
    v11 = 0LL;
    if ( a2 )
    {
      while ( v6 >= 0 )
      {
        if ( (int)sub_1802EE0D8(a4, a3) < 0 )
        {
          if ( *(_BYTE *)(a1 + 208) )
          {
            if ( (int)sub_1802EE0D8((__int64 *)(a1 + 216), a3) >= 0 )
            {
              v17 = sub_1802EDD78(a5, a3);
              v6 = v17;
              if ( v17 >= 0 )
              {
                sub_1802F0274((_QWORD *)(a1 + 216), a3);
                v6 = v17;
              }
            }
          }
          else
          {
            v6 = sub_1802EDD78(a5, a3);
            v17 = v6;
          }
        }
        a4 = v26;
        ++v11;
        a3 += 4LL;
        if ( v11 >= a2 )
        {
          if ( v6 < 0 )
            return (unsigned int)v6;
          goto LABEL_17;
        }
      }
    }
    else
    {
LABEL_17:
      if ( *a5 )
      {
        if ( *(_DWORD *)*a5 )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 128LL))(
                  *(_QWORD *)(a1 + 80),
                  a5);
          v6 = v17;
          if ( v17 >= 0 )
          {
            if ( *(_QWORD *)(a1 + 64) )
            {
              v12 = *a5;
              v13 = 0LL;
              *((_QWORD *)&v18 + 1) = &v17;
              v24 = 0LL;
              v25 = 0LL;
              v14 = 0LL;
              v19 = &v22;
              v22 = 0LL;
              v23 = 0LL;
              *(_QWORD *)&v18 = a1;
              if ( v12 )
              {
                v20 = v18;
                v21 = v19;
                sub_1802ED030(v12, (__int64)&v20);
                v6 = v17;
                v13 = v23;
                v14 = v22;
              }
              if ( v6 >= 0 )
              {
                v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *))(**(_QWORD **)(a1 + 64) + 112LL))(
                        *(_QWORD *)(a1 + 64),
                        v13,
                        v14);
                v14 = v22;
                v6 = v15;
                v17 = v15;
              }
              if ( v14 )
              {
                CoTaskMemFree(v14);
                return (unsigned int)v17;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
