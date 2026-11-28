/*
 * XREFs of ??0CPenProcessStartInfo@@QEAA@XZ @ 0x18000BE40
 * Callers:
 *     ??0CPenProcess@@QEAA@XZ @ 0x180002120 (--0CPenProcess@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CPenProcessStartInfo *__fastcall CPenProcessStartInfo::CPenProcessStartInfo(CPenProcessStartInfo *this)
{
  *((_QWORD *)this + 2) = 1LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  return this;
}
