/*
 * XREFs of ??0UDPEntry@@QEAA@XZ @ 0x1801454D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UDPEntry *__fastcall UDPEntry::UDPEntry(UDPEntry *this)
{
  UDPEntry *result; // rax

  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 11) = 7LL;
  result = this;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  *((_DWORD *)this + 25) = -1;
  *((_DWORD *)this + 24) = 0;
  return result;
}
