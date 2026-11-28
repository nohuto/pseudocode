/*
 * XREFs of ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z @ 0x180499840
 * Callers:
 *     ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ @ 0x1804A4510 (-NegotiateSize@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x1804A8D80 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::OnPosRectChangeDB(CMenuBand *this, struct tagRECT *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // r10
  bool v8; // zf
  LONG bottom; // ecx
  int v10; // eax
  int v11; // edx
  _DWORD *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int128 v19; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0LL;
  v4 = *((_QWORD *)this + 13);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 184LL))(v4, &v16);
    v2 = v16;
  }
  v6 = *((_QWORD *)this + 14);
  v18 = v2;
  if ( !v6
    || ((*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 184LL))(v6, &v18),
        v2 = v16,
        v17 = v18,
        (int)v18 <= (int)v16) )
  {
    v17 = v2;
  }
  v7 = (_DWORD *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    v8 = (v7[12] & 0x10000000) == 0;
    LODWORD(v15) = a2->right;
    if ( v8 )
    {
      bottom = a2->bottom;
      v10 = bottom - HIDWORD(v16);
      LODWORD(v14) = 0;
      HIDWORD(v14) = bottom - HIDWORD(v16);
    }
    else
    {
      bottom = HIDWORD(v16);
      v10 = HIDWORD(v14);
    }
    v11 = a2->bottom - a2->top;
    HIDWORD(v15) = bottom;
    if ( bottom - v10 > v11 )
      HIDWORD(v15) = v11 + v10;
    (*(void (__fastcall **)(_DWORD *, __int64 *, __int64 *, _QWORD))(*(_QWORD *)v7 + 176LL))(v7, &v17, &v14, 0LL);
  }
  v12 = (_DWORD *)*((_QWORD *)this + 14);
  if ( v12 )
  {
    v19 = (__int128)*a2;
    if ( (v12[12] & 0x10000000) != 0 )
      HIDWORD(v19) = HIDWORD(v14) + a2->bottom - HIDWORD(v15);
    else
      DWORD1(v19) = HIDWORD(v15) + a2->top - HIDWORD(v14);
    (*(void (__fastcall **)(_DWORD *, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v12 + 176LL))(v12, &v17, &v19, 0LL);
  }
  return 0LL;
}
