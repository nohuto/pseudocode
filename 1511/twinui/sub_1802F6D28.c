/*
 * XREFs of sub_1802F6D28 @ 0x1802F6D28
 * Callers:
 *     sub_1802F6F00 @ 0x1802F6F00 (sub_1802F6F00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F7A30 @ 0x1802F7A30 (sub_1802F7A30.c)
 *     sub_1802F7A88 @ 0x1802F7A88 (sub_1802F7A88.c)
 *     sub_1802F9C98 @ 0x1802F9C98 (sub_1802F9C98.c)
 *     sub_1802F9D4C @ 0x1802F9D4C (sub_1802F9D4C.c)
 *     sub_1802FAD2C @ 0x1802FAD2C (sub_1802FAD2C.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

__int64 __fastcall sub_1802F6D28(__int64 a1)
{
  unsigned int i; // ecx
  _DWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 result; // rax

  *(_QWORD *)a1 = &off_180672728;
  *(_QWORD *)(a1 + 8) = off_180672708;
  sub_1802F9C98();
  sub_1802F9D4C(a1);
  sub_1802F7A30(a1 + 456);
  sub_1802F7A30(a1 + 424);
  sub_1802F7A30(a1 + 392);
  sub_1802F7A30(a1 + 360);
  sub_1802F7A30(a1 + 328);
  sub_1802F7A30(a1 + 296);
  sub_1802F7A30(a1 + 264);
  sub_1801E312C(a1 + 224);
  sub_180008184((__int64 *)(a1 + 208));
  sub_180008184((__int64 *)(a1 + 200));
  if ( *(_QWORD *)(a1 + 152) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 140); ++i )
    {
      v3 = (_DWORD *)(*(_QWORD *)(a1 + 152) + 16LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*(_DWORD *)(a1 + 144);
        --*(_DWORD *)(a1 + 136);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 152));
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  *(_DWORD *)(a1 + 136) = 0;
  sub_1802FAD2C(a1 + 104);
  sub_1805B7F10(a1 + 112, v4, v5);
  sub_180008184((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_1802F7A88(a1 + 56);
  sub_180008184((__int64 *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 32));
  result = sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
