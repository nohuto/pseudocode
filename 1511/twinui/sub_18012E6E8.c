/*
 * XREFs of sub_18012E6E8 @ 0x18012E6E8
 * Callers:
 *     sub_18012E4F8 @ 0x18012E4F8 (sub_18012E4F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18012E6E8(__int64 a1, int a2)
{
  __int64 v2; // rsi
  HCURSOR CursorW; // rax
  WNDCLASSEXW v7; // [rsp+20h] [rbp-58h] BYREF

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = &off_180658348;
  *(_QWORD *)a1 = &off_1806131A8;
  *(_QWORD *)(a1 + 16) = off_180613168;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &off_180613138;
  *(_DWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 16) = off_1806130F8;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 64) = 100;
  v7.cbSize = 80;
  memset(&v7.style, 0, 0x4CuLL);
  v7.style = 3;
  v7.lpfnWndProc = (WNDPROC)sub_180283320;
  v7.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v7.hbrBackground = 0LL;
  v7.hCursor = CursorW;
  v7.lpszClassName = (LPCWSTR)L"EdgeUiInputHintWndClass";
  v7.cbWndExtra = 8;
  RegisterClassExW(&v7);
  return a1;
}
