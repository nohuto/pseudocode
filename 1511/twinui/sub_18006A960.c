/*
 * XREFs of sub_18006A960 @ 0x18006A960
 * Callers:
 *     sub_180030230 @ 0x180030230 (sub_180030230.c)
 *     sub_180036424 @ 0x180036424 (sub_180036424.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006A960 @ 0x18006A960 (sub_18006A960.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 * Callees:
 *     sub_18006A960 @ 0x18006A960 (sub_18006A960.c)
 *     sub_180141DC0 @ 0x180141DC0 (sub_180141DC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18006A960(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  void (__fastcall *v5)(_QWORD, _QWORD *); // rsi
  void (__fastcall *v7)(__int64); // rsi

  v2 = *(_QWORD *)(a1 + 192);
  if ( v2 )
  {
    *a2 = v2;
    v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
    if ( (char *)v7 == (char *)sub_180141DC0 )
      sub_180141DC0(v2);
    else
      v7(v2);
    return a2;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 )
    {
      v5 = *(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v4 + 384LL);
      if ( (char *)v5 == (char *)sub_18006A960 )
        sub_18006A960(*(_QWORD *)(a1 + 72), a2);
      else
        v5(*(_QWORD *)(a1 + 72), a2);
    }
    else
    {
      *a2 = off_18075D880;
      (*((void (__fastcall **)(__int64 (__fastcall ***)()))off_18075D880[0] + 1))(off_18075D880);
    }
    return a2;
  }
}
