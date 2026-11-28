/*
 * XREFs of sub_18036F7F0 @ 0x18036F7F0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18036F7F0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  void *v4; // rax
  void *v5; // rdi

  v2 = 0;
  *a2 = 0LL;
  v4 = CoTaskMemAlloc(0x270uLL);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, 0x270uLL);
    *a2 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
