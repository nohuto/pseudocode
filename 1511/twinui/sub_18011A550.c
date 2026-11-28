/*
 * XREFs of sub_18011A550 @ 0x18011A550
 * Callers:
 *     sub_18004A95C @ 0x18004A95C (sub_18004A95C.c)
 *     sub_18004A9A0 @ 0x18004A9A0 (sub_18004A9A0.c)
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_18011A43C @ 0x18011A43C (sub_18011A43C.c)
 *     sub_18011A848 @ 0x18011A848 (sub_18011A848.c)
 *     sub_18011AA0C @ 0x18011AA0C (sub_18011AA0C.c)
 *     sub_18011AA64 @ 0x18011AA64 (sub_18011AA64.c)
 *     sub_180141BDC @ 0x180141BDC (sub_180141BDC.c)
 *     sub_180141C20 @ 0x180141C20 (sub_180141C20.c)
 *     sub_18029AAC0 @ 0x18029AAC0 (sub_18029AAC0.c)
 *     sub_18029B724 @ 0x18029B724 (sub_18029B724.c)
 *     sub_1802A38B0 @ 0x1802A38B0 (sub_1802A38B0.c)
 *     sub_1802A3908 @ 0x1802A3908 (sub_1802A3908.c)
 *     sub_1802A3A28 @ 0x1802A3A28 (sub_1802A3A28.c)
 *     sub_1802A3ABC @ 0x1802A3ABC (sub_1802A3ABC.c)
 *     sub_1803E0A28 @ 0x1803E0A28 (sub_1803E0A28.c)
 *     sub_1803E0A74 @ 0x1803E0A74 (sub_1803E0A74.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_18011A6D0 @ 0x18011A6D0 (sub_18011A6D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011A550(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // esi
  _DWORD *(__fastcall *v3)(volatile signed __int32 *, char); // rdi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v3 == (char *)sub_18011A6D0 )
      {
        sub_18011A6D0(a1, 1LL);
      }
      else if ( (char *)v3 == (char *)sub_1800077E0 )
      {
        sub_1800077E0(a1, 1);
      }
      else
      {
        v3(a1, 1);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
