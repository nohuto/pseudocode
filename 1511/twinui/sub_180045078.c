/*
 * XREFs of sub_180045078 @ 0x180045078
 * Callers:
 *     sub_18004517C @ 0x18004517C (sub_18004517C.c)
 * Callees:
 *     sub_180044F24 @ 0x180044F24 (sub_180044F24.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180045078(__int64 a1, _DWORD *a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(void **)(a1 + 16);
  if ( v4 )
  {
    DwmUnregisterThumbnail(v4);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 144LL))(*(_QWORD *)(a1 + 40));
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 62LL;
  }
  else
  {
    v5 = sub_180044F24(a1, a2);
    v6 = v5;
    if ( v5 >= 0 )
      return 0LL;
    v8 = 65LL;
  }
  sub_1800E45D0(
    retaddr,
    v8,
    "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
    (unsigned int)v5);
  return v6;
}
