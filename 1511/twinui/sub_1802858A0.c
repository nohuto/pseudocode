/*
 * XREFs of sub_1802858A0 @ 0x1802858A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

int __fastcall sub_1802858A0(__int64 a1)
{
  int result; // eax
  HWND v3; // rcx

  result = sub_180008184((__int64 *)(a1 + 32));
  v3 = *(HWND *)(a1 + 24);
  if ( v3 )
  {
    result = DestroyWindow(v3);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
