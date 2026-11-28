/*
 * XREFs of ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x1800E938C
 * Callers:
 *     LegacyEnumTasks @ 0x1800E9790 (LegacyEnumTasks.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CEnumUITasks::InitTasks(CEnumUITasks *this, const struct _GUID *const *const a2, unsigned int a3)
{
  void *const *v4; // r14
  rsize_t v7; // rdi
  int v8; // ebx

  v4 = (void *const *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  v7 = 8LL * a3;
  if ( !is_mul_ok(a3, 8uLL) )
  {
    v8 = -2147024362;
    goto LABEL_5;
  }
  v8 = CTLocalAllocPolicy::Alloc(this, 64, 8LL * a3, (void **)this + 2);
  if ( v8 < 0 )
  {
LABEL_5:
    *((_DWORD *)this + 6) = 0;
    return (unsigned int)v8;
  }
  memcpy_s(*v4, v7, a2, v7);
  *((_DWORD *)this + 6) = a3;
  return (unsigned int)v8;
}
