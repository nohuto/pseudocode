/*
 * XREFs of ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x18013CB20
 * Callers:
 *     LegacyEnumTasks @ 0x18013CEC0 (LegacyEnumTasks.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall CEnumUITasks::InitTasks(CEnumUITasks *this, const struct _GUID *const *const a2, unsigned int a3)
{
  void **v4; // rsi
  size_t v7; // rbp
  int v8; // ebx

  v4 = (void **)((char *)this + 16);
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
  memcpy_0(*v4, a2, v7);
  *((_DWORD *)this + 6) = a3;
  return (unsigned int)v8;
}
