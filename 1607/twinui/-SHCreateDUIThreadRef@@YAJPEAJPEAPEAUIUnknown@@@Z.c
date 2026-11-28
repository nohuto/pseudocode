/*
 * XREFs of ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x18018B554
 * Callers:
 *     ??$?0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z @ 0x18018B508 (--$-0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHCreateDUIThreadRef(IUnknown_vtbl *a1, struct IUnknown **a2)
{
  struct IUnknown *v4; // rbx
  DWORD CurrentThreadId; // eax
  IUnknown_vtbl *v6; // rcx

  v4 = (struct IUnknown *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[1].__vftable = a1;
    v4->__vftable = (IUnknown_vtbl *)&CRefThread::`vftable';
    CurrentThreadId = GetCurrentThreadId();
    v4[3].__vftable = 0LL;
    v6 = v4[1].__vftable;
    LODWORD(v4[2].__vftable) = CurrentThreadId;
    LODWORD(v6->QueryInterface) = 1;
    LOWORD(v4[5].__vftable) = 0;
    v4->__vftable = (IUnknown_vtbl *)&CDuiRefThread::`vftable'{for `CRefThread'};
    v4[4].__vftable = (IUnknown_vtbl *)&CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
