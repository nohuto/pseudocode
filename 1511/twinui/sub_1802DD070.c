/*
 * XREFs of sub_1802DD070 @ 0x1802DD070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DD070(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rsi
  int v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0;
  v4 = *(_QWORD *)(a1 + 192);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, int *, char *))(*(_QWORD *)v4 + 128LL))(*(_QWORD *)(a1 + 192), &v6, &v7);
    *a2 = v6;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
