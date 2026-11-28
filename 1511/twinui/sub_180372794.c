/*
 * XREFs of sub_180372794 @ 0x180372794
 * Callers:
 *     sub_1803740F0 @ 0x1803740F0 (sub_1803740F0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1803718DC @ 0x1803718DC (sub_1803718DC.c)
 *     sub_180371B1C @ 0x180371B1C (sub_180371B1C.c)
 *     sub_180373324 @ 0x180373324 (sub_180373324.c)
 */

void __fastcall sub_180372794(HANDLE *Context, int a2)
{
  int v4; // ebx

  UnregisterWait(Context[15]);
  Context[15] = 0LL;
  if ( !a2 )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B060);
    v4 = CoInitializeEx(0LL, 2u);
    if ( v4 >= 0 )
    {
      v4 = sub_180371B1C((__int64)Context);
      if ( v4 >= 0 )
        sub_180373324(0LL);
      sub_1803718DC(Context);
      CoUninitialize();
    }
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065BD30, v4);
  }
}
