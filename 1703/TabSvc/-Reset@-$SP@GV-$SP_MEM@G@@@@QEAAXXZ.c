/*
 * XREFs of ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18000ACD4
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800077D0 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000BB14 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall SP<unsigned short,SP_MEM<unsigned short>>::Reset(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    MemoryFree(v2);
    *a1 = 0LL;
  }
}
