/*
 * XREFs of sub_180334ED8 @ 0x180334ED8
 * Callers:
 *     sub_18032DD4C @ 0x18032DD4C (sub_18032DD4C.c)
 *     sub_180333E00 @ 0x180333E00 (sub_180333E00.c)
 *     sub_180333EA0 @ 0x180333EA0 (sub_180333EA0.c)
 *     sub_180333F30 @ 0x180333F30 (sub_180333F30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180334FE0 @ 0x180334FE0 (sub_180334FE0.c)
 *     sub_1805A4A34 @ 0x1805A4A34 (sub_1805A4A34.c)
 */

__int64 __fastcall sub_180334ED8(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rdx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]

  v1 = *(_DWORD *)(a1 + 276) == 0;
  v5 = 0LL;
  if ( !v1
    || !*(_DWORD *)(a1 + 272)
    || (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 208) + 568LL))(
         *(_QWORD *)(a1 + 208),
         *(_QWORD *)(a1 + 248),
         *(unsigned int *)(a1 + 256),
         &v5) < 0 )
  {
    return sub_1805A4A34(*(_QWORD *)(a1 + 344), 0LL);
  }
  LOBYTE(v3) = 1;
  LODWORD(v6) = (int)(float)(*(float *)&v5 + 0.5);
  DWORD1(v6) = (int)(float)(*((float *)&v5 + 1) + 0.5);
  DWORD2(v6) = (int)(float)(*((float *)&v5 + 2) + 0.5);
  HIDWORD(v6) = (int)(float)(*((float *)&v5 + 3) + 0.5);
  *(_OWORD *)(*(_QWORD *)(a1 + 344) + 32LL) = v6;
  sub_1805A4A34(*(_QWORD *)(a1 + 344), v3);
  return sub_180334FE0(a1);
}
