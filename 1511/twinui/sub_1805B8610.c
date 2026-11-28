/*
 * XREFs of sub_1805B8610 @ 0x1805B8610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C8014 @ 0x1805C8014 (sub_1805C8014.c)
 */

__int64 __fastcall sub_1805B8610(__int64 a1, int a2)
{
  int v3; // r15d
  _QWORD *v5; // rbx
  __int64 v6; // rdi

  v3 = a2 & 1;
  if ( (v3 != 0) != (*(_BYTE *)(a1 + 128) & 1) )
  {
    v5 = (_QWORD *)(a1 + 336);
    if ( !*(_QWORD *)(a1 + 336) )
    {
      if ( a1 == 8 )
        v6 = 0LL;
      else
        v6 = a1 + 24;
      sub_180008184((__int64 *)(a1 + 336));
      sub_1805C8014(v6, v5);
    }
    if ( *v5 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 48LL))(*v5, v3 != 0 ? 4 : 8);
  }
  *(_DWORD *)(a1 + 128) = a2;
  if ( (a2 & 8) != 0 )
    *(_BYTE *)(a1 + 261) = 1;
  return 0LL;
}
