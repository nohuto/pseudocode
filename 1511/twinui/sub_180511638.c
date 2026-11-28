/*
 * XREFs of sub_180511638 @ 0x180511638
 * Callers:
 *     sub_180511860 @ 0x180511860 (sub_180511860.c)
 *     sub_180511894 @ 0x180511894 (sub_180511894.c)
 *     sub_180511910 @ 0x180511910 (sub_180511910.c)
 *     sub_180511A10 @ 0x180511A10 (sub_180511A10.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180511638(__int64 a1)
{
  HWND v1; // rbx
  BOOL result; // eax

  v1 = *(HWND *)(a1 + 32);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    KillTimer(v1, 0x64uLL);
    return DestroyWindow(v1);
  }
  return result;
}
