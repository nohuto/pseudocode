/*
 * XREFs of sub_1803928B8 @ 0x1803928B8
 * Callers:
 *     sub_180392A40 @ 0x180392A40 (sub_180392A40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180393584 @ 0x180393584 (sub_180393584.c)
 *     sub_1803936F8 @ 0x1803936F8 (sub_1803936F8.c)
 */

void __fastcall sub_1803928B8(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_BYTE *)(a1 + 58) = 1;
  *(_QWORD *)a1 = off_18067D080;
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 80));
  v2 = *(void **)(a1 + 88);
  if ( v2 )
  {
    UnregisterPowerSettingNotification(v2);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 104) )
    sub_1803936F8();
  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_180393584(a1);
    DestroyWindow(*(HWND *)(a1 + 16));
  }
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 12) = -1073741823;
}
