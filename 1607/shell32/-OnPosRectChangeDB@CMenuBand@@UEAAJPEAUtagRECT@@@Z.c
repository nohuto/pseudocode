/*
 * XREFs of ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z @ 0x180513B40
 * Callers:
 *     ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ @ 0x18051F1D0 (-NegotiateSize@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x180523B50 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::OnPosRectChangeDB(CMenuBand *this, struct tagRECT *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD *v7; // r10
  bool v8; // zf
  LONG bottom; // ecx
  int v10; // eax
  int v11; // edx
  _DWORD *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int128 v18; // [rsp+58h] [rbp-18h] BYREF

  v14 = 0LL;
  v3 = *((_QWORD *)this + 13);
  v15 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 184LL))(v3, &v14);
  v5 = *((_QWORD *)this + 14);
  v6 = v14;
  v17 = v14;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 184LL))(v5, &v17);
    v6 = v17;
    if ( (int)v17 <= (int)v14 )
      v6 = v14;
  }
  v7 = (_DWORD *)*((_QWORD *)this + 13);
  v16 = v6;
  if ( v7 )
  {
    v8 = (v7[12] & 0x10000000) == 0;
    DWORD2(v15) = a2->right;
    if ( v8 )
    {
      bottom = a2->bottom;
      v10 = bottom - HIDWORD(v14);
      LODWORD(v15) = 0;
      DWORD1(v15) = bottom - HIDWORD(v14);
    }
    else
    {
      bottom = HIDWORD(v14);
      v10 = DWORD1(v15);
    }
    v11 = a2->bottom - a2->top;
    HIDWORD(v15) = bottom;
    if ( bottom - v10 > v11 )
      HIDWORD(v15) = v11 + v10;
    (*(void (__fastcall **)(_DWORD *, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v7 + 176LL))(v7, &v16, &v15, 0LL);
  }
  v12 = (_DWORD *)*((_QWORD *)this + 14);
  if ( v12 )
  {
    v18 = (__int128)*a2;
    if ( (v12[12] & 0x10000000) != 0 )
      HIDWORD(v18) = DWORD1(v15) + a2->bottom - HIDWORD(v15);
    else
      DWORD1(v18) = HIDWORD(v15) + a2->top - DWORD1(v15);
    (*(void (__fastcall **)(_DWORD *, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v12 + 176LL))(v12, &v16, &v18, 0LL);
  }
  return 0LL;
}
