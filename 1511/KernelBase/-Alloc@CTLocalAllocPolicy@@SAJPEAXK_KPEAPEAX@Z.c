/*
 * XREFs of ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800054F8
 * Callers:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18005BFFC (-SetSize@ShStrA@@QEAAJK@Z.c)
 * Callees:
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 */

__int64 __fastcall CTLocalAllocPolicy::Alloc(void *a1, __int64 a2, SIZE_T a3, void **a4)
{
  HLOCAL v5; // rax

  v5 = LocalAlloc(0x40u, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
