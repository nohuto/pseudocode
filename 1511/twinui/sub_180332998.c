/*
 * XREFs of sub_180332998 @ 0x180332998
 * Callers:
 *     sub_18032FB78 @ 0x18032FB78 (sub_18032FB78.c)
 *     sub_18032FD00 @ 0x18032FD00 (sub_18032FD00.c)
 *     sub_1803301D0 @ 0x1803301D0 (sub_1803301D0.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A4A34 @ 0x1805A4A34 (sub_1805A4A34.c)
 */

__int64 __fastcall sub_180332998(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rdx
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]

  v1 = *(_BYTE *)(a1 + 581) == 0;
  v5 = 0LL;
  if ( v1
    && *(_DWORD *)(a1 + 596)
    && *(_DWORD *)(a1 + 216)
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 336) + 592LL))(
         *(_QWORD *)(a1 + 336),
         *(_QWORD *)(a1 + 240),
         0LL,
         &v5) >= 0 )
  {
    LOBYTE(v3) = 1;
    LODWORD(v6) = (int)*(float *)&v5;
    DWORD1(v6) = (int)*((float *)&v5 + 1);
    DWORD2(v6) = (int)*((float *)&v5 + 2);
    HIDWORD(v6) = (int)*((float *)&v5 + 3);
    *(_OWORD *)(*(_QWORD *)(a1 + 320) + 32LL) = v6;
  }
  else
  {
    v3 = 0LL;
  }
  return sub_1805A4A34(*(_QWORD *)(a1 + 320), v3);
}
