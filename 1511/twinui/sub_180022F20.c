/*
 * XREFs of sub_180022F20 @ 0x180022F20
 * Callers:
 *     sub_180021F98 @ 0x180021F98 (sub_180021F98.c)
 * Callees:
 *     sub_180021B84 @ 0x180021B84 (sub_180021B84.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_18048E888 @ 0x18048E888 (sub_18048E888.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 */

__int64 __fastcall sub_180022F20(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  DWORD CurrentThreadId; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[6]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h]
  _BYTE v18[32]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD *v19; // [rsp+1A0h] [rbp+A0h]
  int v20; // [rsp+1A8h] [rbp+A8h]
  int v21; // [rsp+1ACh] [rbp+ACh]

  v6 = sub_1800C9380();
  sub_1800A399C(v16, *(_QWORD *)(v6 + 8), "HandleClosingProjectionAppActivity");
  v16[0] = &off_1805F55C0;
  sub_1800A37C4(v16);
  v7 = *(_DWORD **)(v17 + 40);
  if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v17 + 40), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0;
    LODWORD(v15[0]) = CurrentThreadId;
    v19 = v15;
    v20 = 4;
    v12 = sub_18014A484(v16);
    sub_1800AEDB0(v7, &unk_18064F526, v17 + 8, v12, 3, v18);
  }
  sub_1800A36A0(v16);
  *a3 = 0;
  v8 = sub_1800C9380();
  if ( (unsigned __int8)sub_1800C8618(v8) )
  {
    v9 = sub_1800C9380();
    sub_1800C940C(v9, L"CProjectionManager::HandleClosingProjectionApp - called");
  }
  v15[0] = 0LL;
  sub_1800CA7D0(v15);
  if ( (int)sub_180021B84(a1 + 64, a2, *(_QWORD *)(a1 + 152), v15) >= 0 )
  {
    v13 = sub_1800C9380();
    if ( (unsigned __int8)sub_1800C8618(v13) )
    {
      v14 = sub_1800C9380();
      sub_1800C940C(v14, L"CProjectionManager::HandleClosingProjectionApp - called on last presenter view");
    }
    sub_180491254(a1 - 104, v15[0], a2, 2LL);
    *a3 = 2;
  }
  else if ( (unsigned __int8)sub_1800C92C4(a1 + 64, a2) && (unsigned __int8)sub_18048E888(a1 + 64, a2) )
  {
    sub_18048CD4C(L"CProjectionManager::HandleClosingProjectionApp - May disconnect monitor after closing this app");
    *a3 = 1;
  }
  sub_1800A3830(v16, 0LL);
  sub_1800CA7D0(v15);
  v16[0] = &off_1805F55C0;
  sub_1800A35D0(v16);
  sub_1800A3A40(v16);
  return 0LL;
}
