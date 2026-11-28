/*
 * XREFs of sub_180532F90 @ 0x180532F90
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180532BB8 @ 0x180532BB8 (sub_180532BB8.c)
 *     sub_180532E70 @ 0x180532E70 (sub_180532E70.c)
 *     sub_18053342C @ 0x18053342C (sub_18053342C.c)
 *     sub_1805334C0 @ 0x1805334C0 (sub_1805334C0.c)
 */

int __fastcall sub_180532F90(__int64 a1, unsigned __int64 a2)
{
  HWND Capture; // rax
  bool v5; // zf
  bool v6; // r15
  char v7; // r14
  LONG *v8; // rdx
  LONG v9; // ecx
  int v10; // edi
  int SystemMetrics; // eax
  __int64 v12; // r14
  unsigned __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+28h] [rbp-18h] BYREF

  *(_QWORD *)&rc.left = a1;
  v14 = a2;
  sub_180007414(&rc);
  if ( (_DWORD)a2 == *(_DWORD *)(a1 + 284) )
  {
    LODWORD(Capture) = *(_DWORD *)(a1 + 288);
    if ( HIDWORD(v14) == (_DWORD)Capture )
      goto LABEL_22;
  }
  v5 = *(_BYTE *)(a1 + 316) == 0;
  *(_QWORD *)(a1 + 284) = a2;
  v6 = v5;
  Capture = GetCapture();
  if ( Capture == *(HWND *)(a1 + 144) )
  {
    v7 = 1;
    if ( *(_BYTE *)(a1 + 316) )
      goto LABEL_11;
    LODWORD(Capture) = sub_1800DA6B4((_DWORD *)(a1 + 232), (_DWORD *)(a1 + 292));
    if ( (_BYTE)Capture )
    {
      v9 = *(_DWORD *)(a1 + 296);
      rc.left = *v8;
      rc.right = rc.left + 1;
      rc.top = v9;
      rc.bottom = v9 + 1;
      v10 = 2 * GetSystemMetrics(69);
      SystemMetrics = GetSystemMetrics(68);
      InflateRect(&rc, 2 * SystemMetrics, v10);
      LODWORD(Capture) = sub_1800DA6B4(&rc, &v14);
      if ( !(_BYTE)Capture )
        *(_BYTE *)(a1 + 316) = 1;
    }
  }
  else
  {
    v7 = 0;
    if ( *(_DWORD *)(a1 + 140) == 6 )
      LODWORD(Capture) = sub_180532E70(a1, a2);
  }
  if ( *(_BYTE *)(a1 + 316) )
  {
LABEL_11:
    if ( v6 )
      LODWORD(Capture) = sub_1805334C0(a1, 0LL, a2);
    else
      LODWORD(Capture) = sub_180532BB8(a1, 0, a2);
    if ( (int)Capture < 0 && *(_QWORD *)(a1 + 144) && v7 )
      LODWORD(Capture) = ReleaseCapture();
    goto LABEL_22;
  }
  if ( v7 )
    LODWORD(Capture) = sub_18053342C(a1);
  v12 = *(_QWORD *)(a1 + 88);
  if ( v12 )
    LODWORD(Capture) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v12 + 112LL))(
                         *(_QWORD *)(a1 + 88),
                         *(_QWORD *)(a1 + 284));
LABEL_22:
  if ( a1 )
    LODWORD(Capture) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return (int)Capture;
}
