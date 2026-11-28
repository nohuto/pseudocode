/*
 * XREFs of ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x18002C88C
 * Callers:
 *     LegacyEnumTasks @ 0x180059B60 (LegacyEnumTasks.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CEnumUITasks::InitTasks(CEnumUITasks *this, const struct _GUID *const *const a2, unsigned int a3)
{
  void *const *v4; // r14
  unsigned __int64 v7; // rax
  rsize_t v8; // rdi
  int v9; // ebx

  v4 = (void *const *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  v7 = 8LL * a3;
  v8 = v7;
  if ( !is_mul_ok(a3, 8uLL) )
  {
    v9 = -2147024362;
    goto LABEL_5;
  }
  v9 = CTLocalAllocPolicy::Alloc(this, 0x40u, v7, (void **)this + 2);
  if ( v9 < 0 )
  {
LABEL_5:
    *((_DWORD *)this + 6) = 0;
    return (unsigned int)v9;
  }
  memcpy_s(*v4, v8, a2, v8);
  *((_DWORD *)this + 6) = a3;
  return (unsigned int)v9;
}
