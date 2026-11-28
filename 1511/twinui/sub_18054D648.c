/*
 * XREFs of sub_18054D648 @ 0x18054D648
 * Callers:
 *     sub_180427C28 @ 0x180427C28 (sub_180427C28.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_18054D648(__int64 a1, __int64 a2, __int64 a3, FILETIME *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &xmmword_18063D268,
         &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToFileTime(&propvar, 0, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
