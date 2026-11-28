/*
 * XREFs of ??3SC_ALLOCATION@@SAXPEAX@Z @ 0x1C000CF5C
 * Callers:
 *     ??_GPM_DRIVE@@UEAAPEAXI@Z @ 0x1C001E960 (--_GPM_DRIVE@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SC_ALLOCATION::operator delete(void *a1)
{
  PC_ENVIRONMENT::FreePool(a1);
}
