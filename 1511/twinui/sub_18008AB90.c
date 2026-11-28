/*
 * XREFs of sub_18008AB90 @ 0x18008AB90
 * Callers:
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 * Callees:
 *     sub_180081150 @ 0x180081150 (sub_180081150.c)
 *     sub_1800888E8 @ 0x1800888E8 (sub_1800888E8.c)
 *     sub_18008A428 @ 0x18008A428 (sub_18008A428.c)
 *     sub_18008A768 @ 0x18008A768 (sub_18008A768.c)
 *     sub_18014567C @ 0x18014567C (sub_18014567C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008AB90(__int64 a1, __int64 *a2)
{
  int v2; // r13d
  __int64 v4; // rdi
  int v5; // ebp
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v13; // rbx
  __int64 v14; // rbp
  __int64 *v15; // rsi
  __int64 v16; // r12
  int v17; // eax
  int v18; // eax
  __int64 (__fastcall *v19)(__int64); // [rsp+68h] [rbp+10h]

  v2 = 0;
  v4 = a1;
  v5 = *(_DWORD *)(*a2 + 32);
  v6 = v5;
  while ( v2 < *(_DWORD *)(v4 + 528) - *(_DWORD *)(v4 + 520) )
  {
    v7 = sub_18008A428(a1, a2);
    v8 = *a2;
    v6 = v7;
    v2 = 0;
    v9 = *a2 + 48 * a2[1];
    while ( v8 != v9 )
    {
      if ( v2 <= (int)sub_1800888E8(v8, *(_DWORD *)(v8 + 40), v6, 0) )
        v2 = sub_1800888E8(v8, *(_DWORD *)(v8 + 40), v6, 0);
      v8 += 48LL;
    }
    a1 = (unsigned int)(*(_DWORD *)(v4 + 528) - *(_DWORD *)(v4 + 520));
    if ( v2 <= (int)a1 )
    {
      v13 = *a2;
      v14 = *a2 + 48 * a2[1];
      while ( v13 != v14 )
      {
        v15 = *(__int64 **)v13;
        v16 = *(_QWORD *)v13 + 16LL * *(_QWORD *)(v13 + 8);
        while ( v15 != (__int64 *)v16 )
        {
          v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v15 + 56LL);
          if ( v19 == sub_180081150 )
            v17 = sub_180081150(*v15);
          else
            v17 = v19(*v15);
          if ( v17 < v6 )
            v18 = sub_18014567C(v15);
          else
            v18 = v6;
          *((_DWORD *)v15 + 2) = v18;
          v15 += 2;
        }
        *(_DWORD *)(v13 + 32) = v6;
        v13 += 48LL;
      }
      v5 = v6;
    }
  }
  if ( v2 > *(_DWORD *)(v4 + 528) - *(_DWORD *)(v4 + 520) )
  {
    v5 = v6;
    v10 = *a2;
    v11 = *a2 + 48 * a2[1];
    while ( v10 != v11 )
    {
      if ( v5 >= (int)sub_18008A768(v4, v10) )
        v5 = sub_18008A768(v4, v10);
      v10 += 48LL;
    }
  }
  return (unsigned int)v5;
}
