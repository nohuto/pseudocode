/*
 * XREFs of sub_180567590 @ 0x180567590
 * Callers:
 *     sub_18056762C @ 0x18056762C (sub_18056762C.c)
 * Callees:
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 *     sub_18056725C @ 0x18056725C (sub_18056725C.c)
 */

__int64 __fastcall sub_180567590(char *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 2);
  if ( !v2 && a1 )
  {
    *(_QWORD *)a1 = &off_18069FF50;
    sub_18056725C((void **)a1 + 7);
    PropVariantClear((PROPVARIANT *)(a1 + 32));
    sub_1801E5028();
    operator delete(a1);
  }
  return v2;
}
