/*
 * XREFs of ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x18009C7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1MetadataLayout@@UEAA@XZ @ 0x18009C7EC (--1MetadataLayout@@UEAA@XZ.c)
 */

MetadataLayout *__fastcall MetadataLayout::`scalar deleting destructor'(MetadataLayout *this, char a2)
{
  MetadataLayout::~MetadataLayout(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
