/*
 * XREFs of sub_1804B6768 @ 0x1804B6768
 * Callers:
 *     sub_1804B4F14 @ 0x1804B4F14 (sub_1804B4F14.c)
 *     sub_1804B5204 @ 0x1804B5204 (sub_1804B5204.c)
 *     sub_1804B5690 @ 0x1804B5690 (sub_1804B5690.c)
 * Callees:
 *     sub_1804B5AC0 @ 0x1804B5AC0 (sub_1804B5AC0.c)
 */

__int64 __fastcall sub_1804B6768(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  HLOCAL v5; // rbp

  v4 = 0;
  v5 = LocalAlloc(0x40u, 16LL * a2);
  if ( v5 )
  {
    if ( *(_QWORD *)a1 )
      sub_1804B5AC0(a1);
    *(_QWORD *)a1 = v5;
    *(_DWORD *)(a1 + 8) = a2;
    *(_DWORD *)(a1 + 12) = 0;
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
