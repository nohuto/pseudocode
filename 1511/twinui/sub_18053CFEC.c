/*
 * XREFs of sub_18053CFEC @ 0x18053CFEC
 * Callers:
 *     sub_18053CED4 @ 0x18053CED4 (sub_18053CED4.c)
 *     sub_18053D420 @ 0x18053D420 (sub_18053D420.c)
 *     sub_18053D4F0 @ 0x18053D4F0 (sub_18053D4F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053D5DC @ 0x18053D5DC (sub_18053D5DC.c)
 */

__int64 __fastcall sub_18053CFEC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // rsi
  __int64 v8; // r9
  __int64 v9; // rbp
  int v10; // ebx
  void *v11; // rcx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0LL;
  *a3 = 0LL;
  if ( (*(_DWORD *)v3 & 0xFFFFFFF) == 0 )
    return (unsigned int)-2147467259;
  while ( 1 )
  {
    if ( (*(_DWORD *)v3 & 0x10000000) != 0 )
      v8 = *(_QWORD *)(v3 + 8);
    else
      v8 = v3 + 8;
    v9 = *(_QWORD *)(v8 + 8 * v4);
    v10 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(v9 + 16) + 40LL))(*(_QWORD *)(v9 + 16), &pv);
    if ( v10 < 0 )
      goto LABEL_9;
    if ( (unsigned __int8)sub_18053D5DC(a2, pv) && !*(_BYTE *)(v9 + 8) )
      break;
    CoTaskMemFree(pv);
LABEL_9:
    v3 = *(_QWORD *)(a1 + 24);
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= (*(_DWORD *)v3 & 0xFFFFFFFu) )
      goto LABEL_12;
  }
  v11 = pv;
  *a3 = v9;
  CoTaskMemFree(v11);
LABEL_12:
  if ( !*a3 )
    return (unsigned int)-2147467259;
  return (unsigned int)v10;
}
