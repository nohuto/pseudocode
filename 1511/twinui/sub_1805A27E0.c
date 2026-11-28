/*
 * XREFs of sub_1805A27E0 @ 0x1805A27E0
 * Callers:
 *     sub_1805A285C @ 0x1805A285C (sub_1805A285C.c)
 *     sub_1805A8C00 @ 0x1805A8C00 (sub_1805A8C00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 */

__int64 (__fastcall **__fastcall sub_1805A27E0(__int64 a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  v2 = *(void **)(a1 + 176);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  sub_1801E312C(a1 + 136);
  sub_180008184((__int64 *)(a1 + 96));
  sub_1801E312C(a1 + 64);
  sub_180311CE4(a1 + 40);
  result = off_18061D508;
  *(_DWORD *)(a1 + 36) = -1073741823;
  *(_QWORD *)(a1 + 16) = off_18061D508;
  *(_DWORD *)(a1 + 28) = -1073741823;
  return result;
}
