/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180222508
 * Callers:
 *     ??1ShStrW@@QEAA@XZ @ 0x18016AA78 (--1ShStrW@@QEAA@XZ.c)
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18016E93C (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180222540 (-SetSize@ShStrW@@QEAAJK@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x18001BF20 (LocalFree_0.c)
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
