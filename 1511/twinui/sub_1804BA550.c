/*
 * XREFs of sub_1804BA550 @ 0x1804BA550
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804BDC10 @ 0x1804BDC10 (sub_1804BDC10.c)
 *     sub_1804BF0B8 @ 0x1804BF0B8 (sub_1804BF0B8.c)
 */

__int64 __fastcall sub_1804BA550(__int64 a1, unsigned int a2, void *a3)
{
  unsigned __int64 v4; // rbx
  __int64 result; // rax

  v4 = a2;
  memset(a3, 0, 0x58uLL);
  result = 2147650721LL;
  if ( v4 < *(_QWORD *)(a1 + 224) )
  {
    result = sub_1804BF0B8(*(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v4) + 40LL));
    if ( (int)result >= 0 )
      return sub_1804BDC10(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v4), a3);
  }
  return result;
}
