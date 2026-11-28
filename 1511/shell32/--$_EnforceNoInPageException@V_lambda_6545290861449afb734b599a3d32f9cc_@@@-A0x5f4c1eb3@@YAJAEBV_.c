/*
 * XREFs of ??$_EnforceNoInPageException@V_lambda_6545290861449afb734b599a3d32f9cc_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_6545290861449afb734b599a3d32f9cc_@@@Z @ 0x1804966FC
 * Callers:
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x1804978D0 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall `anonymous namespace'::_EnforceNoInPageException<_lambda_6545290861449afb734b599a3d32f9cc_>(
        _QWORD **a1)
{
  unsigned __int64 v1; // rtt
  unsigned __int64 v2; // rdx

  v1 = *a1[1];
  v2 = (v1 / (*a1)[1]) >> 3;
  *((_BYTE *)*a1 + v2 + 24) |= 1 << ((v1 / (*a1)[1]) & 7);
  return 0LL;
}
