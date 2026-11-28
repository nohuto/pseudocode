/*
 * XREFs of sub_180532E70 @ 0x180532E70
 * Callers:
 *     sub_180532F90 @ 0x180532F90 (sub_180532F90.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052FDA0 @ 0x18052FDA0 (sub_18052FDA0.c)
 *     sub_1805337FC @ 0x1805337FC (sub_1805337FC.c)
 */

__int64 __fastcall sub_180532E70(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  LONG v4; // eax
  LONG v5; // ecx
  __int64 v6; // r9
  unsigned __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-18h] BYREF

  v2 = 0;
  v8 = a2;
  if ( !*(_BYTE *)(a1 + 267) )
  {
    rc.left = a2;
    a2 >>= 32;
    rc.top = a2;
    *(_QWORD *)(a1 + 176) = *(_QWORD *)&rc.left;
    *(_BYTE *)(a1 + 267) = 1;
  }
  if ( !*(_BYTE *)(a1 + 268) )
  {
    v4 = *(_DWORD *)(a1 + 176);
    v5 = *(_DWORD *)(a1 + 180);
    rc.left = v4;
    rc.right = v4 + 1;
    rc.top = v5;
    rc.bottom = v5 + 1;
    InflateRect(&rc, 3, 3);
    if ( !sub_1800DA6B4(&rc, &v8) )
      *(_BYTE *)(a1 + 268) = 1;
  }
  if ( !*(_BYTE *)(a1 + 318) && !*(_DWORD *)(a1 + 320) && *(_BYTE *)(a1 + 268) )
  {
    LOBYTE(a2) = 1;
    sub_1805337FC(a1, a2);
    sub_18052FDA0((LPPOINT)&rc, *(HWND *)(a1 + 144), (LONG *)&v8);
    LOBYTE(v6) = 1;
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, tagRECT *, __int64, unsigned __int64))(**(_QWORD **)(a1 + 128)
                                                                                                 + 64LL))(
             *(_QWORD *)(a1 + 128),
             1LL,
             &rc,
             v6,
             v8);
  }
  return v2;
}
