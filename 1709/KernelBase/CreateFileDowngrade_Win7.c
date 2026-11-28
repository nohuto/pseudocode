/*
 * XREFs of CreateFileDowngrade_Win7 @ 0x180042170
 * Callers:
 *     CreateFileInternal @ 0x1800419C0 (CreateFileInternal.c)
 * Callees:
 *     <none>
 */

void __fastcall CreateFileDowngrade_Win7(_DWORD *a1)
{
  *a1 |= 0x20000u;
}
