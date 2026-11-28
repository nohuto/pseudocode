/*
 * XREFs of sub_18015A1A4 @ 0x18015A1A4
 * Callers:
 *     sub_1802E1794 @ 0x1802E1794 (sub_1802E1794.c)
 *     sub_18035700C @ 0x18035700C (sub_18035700C.c)
 *     sub_18047DE38 @ 0x18047DE38 (sub_18047DE38.c)
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 *     sub_18055829C @ 0x18055829C (sub_18055829C.c)
 *     sub_18056E228 @ 0x18056E228 (sub_18056E228.c)
 *     sub_18058157C @ 0x18058157C (sub_18058157C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015A1A4(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  if ( a1 + a2 < a1 )
  {
    *a3 = -1LL;
    return 3221225621LL;
  }
  else
  {
    *a3 = a1 + a2;
    return 0LL;
  }
}
