/*
 * XREFs of sub_1804C2058 @ 0x1804C2058
 * Callers:
 *     sub_1804C0E9C @ 0x1804C0E9C (sub_1804C0E9C.c)
 *     sub_1804CCDB0 @ 0x1804CCDB0 (sub_1804CCDB0.c)
 *     sub_1804CDE7C @ 0x1804CDE7C (sub_1804CDE7C.c)
 *     sub_1804CFB10 @ 0x1804CFB10 (sub_1804CFB10.c)
 *     sub_1804CFC74 @ 0x1804CFC74 (sub_1804CFC74.c)
 *     sub_1804D17E4 @ 0x1804D17E4 (sub_1804D17E4.c)
 *     sub_1804D2028 @ 0x1804D2028 (sub_1804D2028.c)
 *     sub_1805D003C @ 0x1805D003C (sub_1805D003C.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C2058(__int64 a1)
{
  unsigned __int32 v2; // edi
  HMODULE v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 5296));
  if ( !v2 && a1 )
  {
    v3 = *(HMODULE *)(a1 + 5312);
    if ( v3 )
      FreeLibrary(v3);
    operator delete((void *)a1);
  }
  return v2;
}
