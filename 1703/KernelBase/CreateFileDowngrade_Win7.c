/*
 * XREFs of CreateFileDowngrade_Win7 @ 0x18003F2D0
 * Callers:
 *     CreateFileInternal @ 0x18003EAE0 (CreateFileInternal.c)
 * Callees:
 *     <none>
 */

void __fastcall CreateFileDowngrade_Win7(_DWORD *a1)
{
  *a1 |= 0x20000u;
}
