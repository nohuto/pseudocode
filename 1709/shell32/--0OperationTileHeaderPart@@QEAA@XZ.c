/*
 * XREFs of ??0OperationTileHeaderPart@@QEAA@XZ @ 0x18029F500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

OperationTileHeaderPart *__fastcall OperationTileHeaderPart::OperationTileHeaderPart(OperationTileHeaderPart *this)
{
  OperationTileHeaderPart *result; // rax

  *(_DWORD *)this = 0;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
