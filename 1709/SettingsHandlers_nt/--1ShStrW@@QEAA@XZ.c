/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1801418DC
 * Callers:
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x180145916 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x180145922 (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
