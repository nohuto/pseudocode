/*
 * XREFs of sub_18053D0CC @ 0x18053D0CC
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_18053B320 @ 0x18053B320 (sub_18053B320.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053D5DC @ 0x18053D5DC (sub_18053D5DC.c)
 */

__int64 __fastcall sub_18053D0CC(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // r13
  char v10; // al
  void *v11; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  LPVOID v15; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, 0LL, 0LL, &v14);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 40LL))(v14, &v15);
    if ( v5 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 24);
      v7 = 0LL;
      if ( (*(_DWORD *)v6 & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v8 = (*(_DWORD *)v6 & 0x10000000) != 0 ? *(_QWORD *)(v6 + 8) : v6 + 8;
          v9 = *(_QWORD *)(v8 + 8 * v7);
          (*(void (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(v9 + 16) + 40LL))(*(_QWORD *)(v9 + 16), &pv);
          v10 = sub_18053D5DC(pv, v15);
          v11 = pv;
          if ( v10 )
            break;
          CoTaskMemFree(pv);
          v6 = *(_QWORD *)(a1 + 24);
          v7 = (unsigned int)(v7 + 1);
          if ( (unsigned int)v7 >= (*(_DWORD *)v6 & 0xFFFFFFFu) )
            goto LABEL_11;
        }
        *a2 = v9;
        CoTaskMemFree(v11);
      }
    }
LABEL_11:
    CoTaskMemFree(v15);
  }
  if ( !*a2 )
    v5 = -2147467259;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v5;
}
