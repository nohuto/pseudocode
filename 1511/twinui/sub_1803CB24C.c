/*
 * XREFs of sub_1803CB24C @ 0x1803CB24C
 * Callers:
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CBB20 @ 0x1800CBB20 (sub_1800CBB20.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8310 @ 0x1803C8310 (sub_1803C8310.c)
 *     sub_1803C86C4 @ 0x1803C86C4 (sub_1803C86C4.c)
 *     sub_1803C86EC @ 0x1803C86EC (sub_1803C86EC.c)
 *     sub_1803C8844 @ 0x1803C8844 (sub_1803C8844.c)
 *     sub_1803C948C @ 0x1803C948C (sub_1803C948C.c)
 *     sub_1803CA8E8 @ 0x1803CA8E8 (sub_1803CA8E8.c)
 *     sub_1803CAA10 @ 0x1803CAA10 (sub_1803CAA10.c)
 *     sub_1803CB8B8 @ 0x1803CB8B8 (sub_1803CB8B8.c)
 *     sub_180579ED4 @ 0x180579ED4 (sub_180579ED4.c)
 */

void __fastcall sub_1803CB24C(__int64 a1, int a2)
{
  _QWORD *v4; // rax
  _BYTE *v5; // rdi
  char v6; // r15
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  void *v11; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  void *v14; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[40]; // [rsp+58h] [rbp-A8h] BYREF
  char v16; // [rsp+198h] [rbp+98h]
  _QWORD v17[40]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = sub_1800E8500();
  sub_18010D3A4((__int64)v17, v4[1], (__int64)"LauncherTipContextMenuExecuteCommand");
  v17[0] = off_180680F00;
  sub_1803C948C((__int64)v17);
  v11 = *(void **)(*(_QWORD *)(a1 + 144) + 8LL * (a2 - 1));
  v5 = v11;
  sub_180007414(&v11);
  if ( (v5[112] & 8) != 0 && (unsigned __int8)sub_1803CB8B8(a1) )
  {
    if ( sub_1803CAA10(a1) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 112) + 48LL))(
        *(_QWORD *)(a1 + 112),
        786LL,
        0LL,
        1LL);
  }
  else if ( (v5[112] & 0x20) != 0 )
  {
    sub_180579ED4((OLECHAR *)L"StartMode=Proactive&QuerySource=StartContextMenu");
  }
  else if ( (int)sub_1803CA8E8(a1) >= 0 )
  {
    v11 = 0LL;
    v6 = 1;
    if ( (v5[112] & 2) != 0 )
    {
      ppvOut = 0LL;
      sub_1800CA7D0((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5350, &stru_18060F628, &ppvOut) >= 0 )
      {
        sub_180008184((__int64 *)&v11);
        if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &v11) >= 0 )
        {
          combase_140(ppvOut, 0LL);
          (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 96LL))(ppvOut, v11, 1LL);
        }
      }
      sub_1800CA7D0((__int64 *)&ppvOut);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 || GetKeyState(17) >= 0 || (v5[112] & 4) != 0 )
      v6 = 0;
    sub_1800CBB20((__int64)v12, *(_QWORD *)(a1 + 104), &xmmword_1806C4A40);
    v14 = v11;
    ppvOut = v5;
    sub_180007414(&v14);
    sub_1803C86C4(v15, v17, v7, v8);
    v16 = v6;
    sub_1803C8310((__int64)v12, v9, (__int64)&ppvOut, (__int64)&v14);
    sub_1803C86EC((__int64 *)&v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    sub_180008184((__int64 *)&v11);
  }
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v5 + 16LL))(v5);
  sub_1803C8844(v17);
}
