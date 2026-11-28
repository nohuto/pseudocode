/*
 * XREFs of CreateFileDowngrade_Win7 @ 0x18001A8E0
 * Callers:
 *     CreateFileInternal @ 0x18001A170 (CreateFileInternal.c)
 * Callees:
 *     <none>
 */

void __fastcall CreateFileDowngrade_Win7(_DWORD *a1)
{
  *a1 |= 0x20000u;
}
