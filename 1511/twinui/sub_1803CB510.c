/*
 * XREFs of sub_1803CB510 @ 0x1803CB510
 * Callers:
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5CF8 @ 0x1802D5CF8 (sub_1802D5CF8.c)
 *     sub_1803C8AEC @ 0x1803C8AEC (sub_1803C8AEC.c)
 *     sub_1803C8C1C @ 0x1803C8C1C (sub_1803C8C1C.c)
 *     sub_1803C9550 @ 0x1803C9550 (sub_1803C9550.c)
 */

void __fastcall sub_1803CB510(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  _QWORD *v6; // rax
  unsigned int *v7; // rdi
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[32]; // [rsp+180h] [rbp+80h] BYREF

  v4 = a2;
  v6 = sub_1800E8500();
  sub_1800A399C((__int64)v13, v6[1], (__int64)"LauncherTipContextMenuExecuteShutdownCommand");
  v13[0] = off_180680F18;
  sub_1803C9550((__int64)v13);
  v11 = *(unsigned int **)(*(_QWORD *)(a1 + 176) + 8 * v4);
  v7 = v11;
  sub_180007414(&v11);
  if ( v7[2] == 1 )
  {
    v8 = (_DWORD *)*((_QWORD *)sub_1803C8C1C() + 1);
    if ( *v8 > 5u && sub_18010E4F4((__int64)v8, 0x200000000000LL) )
      sub_1800AEDB0(v9, byte_18064BA9F, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v14);
    LogoffWindowsDialog(0LL);
  }
  else
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    if ( CoCreateInstance(&stru_1806A6DF0, 0LL, 1u, &stru_1806B70E0, &ppv) >= 0 )
    {
      v11 = 0LL;
      if ( (int)sub_1802D5CF8(&ppv, (__int64 *)&v11) >= 0 )
        (*(void (__fastcall **)(unsigned int *, __int64))(*(_QWORD *)v11 + 24LL))(v11, 6LL);
      v10 = sub_1803C8AEC(v7[2]);
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
        ppv,
        v10,
        *(_QWORD *)(a1 + 96),
        a3);
      sub_180008184((__int64 *)&v11);
    }
    sub_180008184((__int64 *)&ppv);
  }
  sub_1800A3830((__int64)v13, 0);
  (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v7 + 16LL))(v7);
  v13[0] = off_180680F18;
  sub_1800A35D0((__int64)v13);
  sub_1800A3A40((__int64)v13);
}
