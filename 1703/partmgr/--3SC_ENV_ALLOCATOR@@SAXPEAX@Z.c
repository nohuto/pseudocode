/*
 * XREFs of ??3SC_ENV_ALLOCATOR@@SAXPEAX@Z @ 0x1C000DC28
 * Callers:
 *     ??_GPM_DRIVE@@UEAAPEAXI@Z @ 0x1C00239C0 (--_GPM_DRIVE@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SC_ENV_ALLOCATOR::operator delete(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
