/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x18020D030
 * Callers:
 *     SHGetParsingNameFromPropertyStore @ 0x18020C078 (SHGetParsingNameFromPropertyStore.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18020D06C (-SetSize@ShStrW@@QEAAJK@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x18000E944 (LocalFree_0.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree_0(v2);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
}
