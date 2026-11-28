/*
 * XREFs of CVerbStateTask_CreateInstance @ 0x180277BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A8430 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CVerbStateTask@@QEAA@XZ @ 0x18026DE2C (--0CVerbStateTask@@QEAA@XZ.c)
 *     ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180271DC0 (-QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CVerbStateTask_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CVerbStateTask *v5; // rax
  CVerbStateTask *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CVerbStateTask *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CVerbStateTask::CVerbStateTask(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CVerbStateTask::QueryInterface(v6, a2, a3);
    CRunnableTask::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
