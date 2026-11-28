/*
 * XREFs of ??0CMultipleValues@@QEAA@XZ @ 0x180259CBC
 * Callers:
 *     CMultipleValues_CreateInstance @ 0x18025A21C (CMultipleValues_CreateInstance.c)
 * Callees:
 *     DllAddRef @ 0x18001DC04 (DllAddRef.c)
 */

CMultipleValues *__fastcall CMultipleValues::CMultipleValues(CMultipleValues *this)
{
  CMultipleValues *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CMultipleValues::`vftable';
  *(PROPERTYKEY *)((char *)this + 12) = PKEY_Null;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 64) = 0;
  DllAddRef();
  result = this;
  *((_WORD *)this + 16) = 0;
  return result;
}
