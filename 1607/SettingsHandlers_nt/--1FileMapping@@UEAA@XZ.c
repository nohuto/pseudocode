/*
 * XREFs of ??1FileMapping@@UEAA@XZ @ 0x1801704B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FileMapping::~FileMapping(FileMapping *this)
{
  *(_QWORD *)this = &FileMapping::`vftable';
  FileMapping::Dispose(this);
}
