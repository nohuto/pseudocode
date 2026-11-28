/*
 * XREFs of ??1MetadataLayout@@UEAA@XZ @ 0x18009C7EC
 * Callers:
 *     ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x18009C7C0 (--_GMetadataLayout@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x18009C814 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 */

void __fastcall MetadataLayout::~MetadataLayout(MetadataLayout *this)
{
  *(_QWORD *)this = &MetadataLayout::`vftable';
  MetadataLayout::_FreeLayoutObjects(this);
  DirectUI::Layout::~Layout(this);
}
