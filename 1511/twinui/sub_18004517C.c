/*
 * XREFs of sub_18004517C @ 0x18004517C
 * Callers:
 *     sub_180044CC8 @ 0x180044CC8 (sub_180044CC8.c)
 * Callees:
 *     sub_180045078 @ 0x180045078 (sub_180045078.c)
 *     sub_180045310 @ 0x180045310 (sub_180045310.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004517C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // r14d
  HWND v5; // rcx
  int v6; // edx
  int v7; // ecx
  int v8; // ebx
  __int64 v9; // rsi
  int v10; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+30h] [rbp-20h]
  tagRECT Rect; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  *(_QWORD *)(a1 + 24) = a2;
  v4 = 0;
  sub_1800CE5C0(a1 + 32, a3);
  v5 = *(HWND *)(a1 + 24);
  Rect = 0LL;
  if ( GetWindowRect(v5, &Rect) )
  {
    v8 = 0;
    v14 = 0;
  }
  else
  {
    v8 = sub_1800B1F90();
    v14 = v8;
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    sub_180045310(v7, v6, Rect.left, Rect.top, Rect.right, Rect.bottom);
    v8 = v14;
  }
  if ( v8 < 0 )
  {
    v12 = (unsigned int)v8;
    v13 = 46LL;
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 48);
    v14 = v8;
    if ( v8 < 0 )
    {
      v12 = (unsigned int)v8;
      v13 = 49LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 32);
      sub_1800CA7D0(a1 + 40);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, a1 + 40);
      v14 = v10;
      v8 = v10;
      if ( v10 < 0 )
      {
        v13 = 51LL;
      }
      else
      {
        v10 = sub_180045078(a1, &Rect);
        v14 = v10;
        v8 = v10;
        if ( v10 >= 0 )
          goto LABEL_9;
        v13 = 53LL;
      }
      v12 = (unsigned int)v10;
    }
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp", v12);
  v4 = v8;
  v8 = v14;
LABEL_9:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &unk_1805FE318, (unsigned int)v8);
  return v4;
}
