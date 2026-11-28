/*
 * XREFs of sub_1804C53B0 @ 0x1804C53B0
 * Callers:
 *     sub_1804C5904 @ 0x1804C5904 (sub_1804C5904.c)
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C5EBC @ 0x1804C5EBC (sub_1804C5EBC.c)
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 *     sub_1804C711C @ 0x1804C711C (sub_1804C711C.c)
 */

PVOID *__fastcall sub_1804C53B0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  PVOID *v5; // rcx
  int v7; // [rsp+48h] [rbp+10h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v5 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804C711C(*((_QWORD *)RequestContext + 12), a2, a3, (unsigned int)a2);
    v5 = (PVOID *)RequestContext;
  }
  if ( v3 == 4 )
  {
    if ( v5 != &RequestContext && (*((_BYTE *)v5 + 108) & 2) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      sub_18021D04C((__int64)v5[12], 0x3Fu, (__int64)&stru_1806D2328);
    sub_1804C6F58(a1, 0LL);
  }
  else if ( v3 == 6 )
  {
    if ( v5 != &RequestContext && (*((_BYTE *)v5 + 108) & 2) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      sub_18021D04C((__int64)v5[12], 0x3Eu, (__int64)&stru_1806D2328);
    if ( !*(_BYTE *)(a1 + 104) && !*(_DWORD *)(a1 + 88) )
    {
      (*(void (__fastcall **)(_QWORD, char *, int *))(**(_QWORD **)(a1 + 96) + 64LL))(*(_QWORD *)(a1 + 96), &v8, &v7);
      if ( v7 == 1 )
        sub_1804C5EBC();
    }
    *(_BYTE *)(a1 + 104) = 1;
  }
  return sub_1804C4C88(a1);
}
