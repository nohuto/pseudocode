/*
 * XREFs of ??0CMachine@@QEAA@XZ @ 0x14002813C
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140022C70 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

CMachine *__fastcall CMachine::CMachine(CMachine *this)
{
  CMachine *result; // rax

  *(_QWORD *)this = &CMachine::`vftable';
  *((_DWORD *)this + 18) = -1;
  *((_DWORD *)this + 22) = -1;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *(_QWORD *)((char *)this + 92) = 0LL;
  *((_DWORD *)this + 25) = 0;
  return result;
}
