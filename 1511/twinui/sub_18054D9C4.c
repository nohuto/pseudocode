/*
 * XREFs of sub_18054D9C4 @ 0x18054D9C4
 * Callers:
 *     sub_180427C28 @ 0x180427C28 (sub_180427C28.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_18057C088 @ 0x18057C088 (sub_18057C088.c)
 */

__int64 __fastcall sub_18054D9C4(__int64 a1, __int64 a2, __int64 a3, __int16 a4, __int16 a5)
{
  int v6; // ebx
  VARTYPE v7; // ax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF

  v10 = a3;
  memset(&pvar, 0, sizeof(pvar));
  if ( (unsigned __int8)a5 == 1 )
  {
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, ULONG *, _QWORD, _QWORD))sub_18057C088)(
           &v10,
           a4 & 0xFF00 | 1u,
           &pvar.decVal.Lo32,
           a5 & 0xFF00 | 1u,
           *(_QWORD *)&pvar.vt);
    if ( v6 < 0 )
      goto LABEL_9;
    v7 = 64;
    goto LABEL_8;
  }
  if ( (unsigned __int8)a5 != 3 )
  {
    v6 = -2147024809;
    goto LABEL_9;
  }
  v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, ULONG *, _QWORD, _QWORD))sub_18057C088)(
         &v10,
         a4 & 0xFF00 | 1u,
         &pvar.decVal.Lo32,
         a5 & 0xFF00 | 3u,
         *(_QWORD *)&pvar.vt);
  if ( v6 >= 0 )
  {
    v7 = 7;
LABEL_8:
    pvar.vt = v7;
  }
LABEL_9:
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(
           a1,
           &xmmword_18063D268,
           &pvar);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
