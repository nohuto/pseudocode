/*
 * XREFs of sub_1805479FC @ 0x1805479FC
 * Callers:
 *     sub_180561AA4 @ 0x180561AA4 (sub_180561AA4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805479FC(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, int a5, unsigned __int16 a6)
{
  unsigned int v7; // ebx
  HICON hIcon[5]; // [rsp+30h] [rbp-28h] BYREF

  hIcon[0] = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *, HICON *, unsigned int))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         a3,
         a4,
         hIcon,
         a6 | 0x100000u);
  if ( !v7 )
  {
    DestroyIcon(hIcon[0]);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v7;
}
