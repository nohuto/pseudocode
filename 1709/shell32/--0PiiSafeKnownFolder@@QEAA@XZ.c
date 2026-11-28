/*
 * XREFs of ??0PiiSafeKnownFolder@@QEAA@XZ @ 0x1800BFA60
 * Callers:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BF9D4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 * Callees:
 *     <none>
 */

PiiSafeKnownFolder *__fastcall PiiSafeKnownFolder::PiiSafeKnownFolder(PiiSafeKnownFolder *this)
{
  PiiSafeKnownFolder *result; // rax

  *(_QWORD *)this = 0LL;
  result = this;
  *((_BYTE *)this + 8) = 0;
  return result;
}
