/*
 * XREFs of ??$?0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z @ 0x18018B508
 * Callers:
 *     ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ @ 0x18015D6A0 (-OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ.c)
 *     s_RunThread @ 0x18018B410 (s_RunThread.c)
 * Callees:
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x18018B554 (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 */

CThreadRefHost *__fastcall CThreadRefHost::CThreadRefHost(CThreadRefHost *this, int (*a2)(int *, struct IUnknown **))
{
  int *v3; // rcx

  *(_QWORD *)this = &CThreadRefHost::`vftable';
  v3 = (int *)((char *)this + 8);
  *v3 = 0;
  *((_QWORD *)this + 2) = 0LL;
  SHCreateDUIThreadRef(v3, (struct IUnknown **)this + 2);
  SHSetThreadRef(*((IUnknown **)this + 2));
  return this;
}
