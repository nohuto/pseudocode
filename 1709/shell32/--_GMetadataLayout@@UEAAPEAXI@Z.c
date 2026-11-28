/*
 * XREFs of ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x180079840
 * Callers:
 *     <none>
 * Callees:
 *     ??1MetadataLayout@@UEAA@XZ @ 0x180079818 (--1MetadataLayout@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

MetadataLayout *__fastcall MetadataLayout::`scalar deleting destructor'(MetadataLayout *this, char a2)
{
  MetadataLayout::~MetadataLayout(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
