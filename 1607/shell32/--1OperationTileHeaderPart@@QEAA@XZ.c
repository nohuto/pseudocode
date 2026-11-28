/*
 * XREFs of ??1OperationTileHeaderPart@@QEAA@XZ @ 0x1801971F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall OperationTileHeaderPart::~OperationTileHeaderPart(void **this)
{
  CZeroInitNew::operator delete(this[1]);
}
