/*
 * XREFs of sub_1805763C4 @ 0x1805763C4
 * Callers:
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180576254 @ 0x180576254 (sub_180576254.c)
 */

__int64 __fastcall sub_1805763C4(__int64 a1, unsigned int a2, void *a3)
{
  int v6; // edi
  HGLOBAL v7; // rbx
  SIZE_T dwBytes; // [rsp+40h] [rbp+8h] BYREF

  memset(a3, 0, 0x58uLL);
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, SIZE_T *))(*(_QWORD *)a1 + 64LL))(a1, a2, 0LL, &dwBytes) >= 0 )
  {
    v7 = GlobalAlloc(0x40u, (unsigned int)dwBytes);
    if ( v7 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, HGLOBAL, _QWORD))(*(_QWORD *)a1 + 56LL))(
             a1,
             a2,
             v7,
             (unsigned int)dwBytes);
      if ( v6 >= 0 )
        v6 = sub_180576254((__int64)v7, (__int64)a3);
    }
    else
    {
      v6 = -2147024882;
    }
    GlobalFree(v7);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v6;
}
