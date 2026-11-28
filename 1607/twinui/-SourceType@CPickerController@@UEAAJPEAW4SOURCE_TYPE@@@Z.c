/*
 * XREFs of ?SourceType@CPickerController@@UEAAJPEAW4SOURCE_TYPE@@@Z @ 0x1801E8A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::SourceType(CPickerController *this, enum SOURCE_TYPE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = *(_DWORD *)(*((_QWORD *)this + 23) + 184LL);
  return result;
}
