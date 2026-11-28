/*
 * XREFs of LfsDeallocateRestartArea @ 0x1C0115720
 * Callers:
 *     LfsDeallocateLfcb @ 0x1C00A8840 (LfsDeallocateLfcb.c)
 *     LfsDeallocateLbcb @ 0x1C00AEE98 (LfsDeallocateLbcb.c)
 *     LfsRestartLogFile @ 0x1C012ADDC (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsDeallocateRestartArea(__int64 a1, void *a2)
{
  unsigned __int64 v3; // rcx
  unsigned int v4; // r11d

  if ( a1
    && (v3 = *(_QWORD *)(a1 + 240), (unsigned __int64)a2 >= v3)
    && (v4 = *(_DWORD *)(a1 + 236), (unsigned __int64)a2 < v3 + v4 * *(_DWORD *)(a1 + 248)) )
  {
    *(_DWORD *)(a1 + 252) &= ~(1 << (((int)a2 - (int)v3) / v4));
  }
  else
  {
    ExFreePoolWithTag(a2, 0);
  }
}
