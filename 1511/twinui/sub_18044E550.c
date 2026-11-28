/*
 * XREFs of sub_18044E550 @ 0x18044E550
 * Callers:
 *     sub_18044E8E0 @ 0x18044E8E0 (sub_18044E8E0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18044E550(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 144), 0) == 0;
}
