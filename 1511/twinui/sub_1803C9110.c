/*
 * XREFs of sub_1803C9110 @ 0x1803C9110
 * Callers:
 *     sub_1803CBB30 @ 0x1803CBB30 (sub_1803CBB30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 *     sub_18030C070 @ 0x18030C070 (sub_18030C070.c)
 *     sub_1803C9614 @ 0x1803C9614 (sub_1803C9614.c)
 *     sub_1803CA75C @ 0x1803CA75C (sub_1803CA75C.c)
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 *     sub_1803CB510 @ 0x1803CB510 (sub_1803CB510.c)
 *     sub_1803CB70C @ 0x1803CB70C (sub_1803CB70C.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 *     sub_1805664F8 @ 0x1805664F8 (sub_1805664F8.c)
 */

__int64 __fastcall sub_1803C9110(__int64 a1, int *a2)
{
  _QWORD *v4; // rax
  int v5; // esi
  signed int v6; // r14d
  char v7; // dl
  unsigned int v8; // eax
  int v9; // ecx
  _RTL_CRITICAL_SECTION *v10; // r15
  bool v11; // zf
  bool v12; // bl
  __int64 v13; // rdx
  __int64 v14; // rcx
  LANGID ThreadUILanguage; // ax
  int v16; // eax
  BOOL v17; // ebx
  __int64 v18; // rcx
  signed __int32 LastError; // eax
  IUnknown *v20; // rbx
  __int64 *v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 i; // rbx
  HGDIOBJ *v24; // rcx
  int x[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 hData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[40]; // [rsp+80h] [rbp-80h] BYREF

  v4 = sub_1800E8500();
  sub_1800A399C((__int64)v33, v4[1], (__int64)"LauncherTipContextMenuShow");
  v33[0] = off_180680F30;
  sub_1803C9614(v33);
  v5 = 0;
  v6 = sub_1803CA75C(a1 - 64, a2);
  if ( v6 >= 0 )
  {
    *(_QWORD *)x = 0LL;
    v6 = -2147467259;
    if ( a2 )
    {
      x[0] = *a2;
      x[1] = a2[1];
    }
    else
    {
      v32 = 0LL;
      sub_1803CB70C(a1 - 64, &v32);
      v7 = *(_BYTE *)(a1 + 248);
      v8 = DWORD2(v32);
      if ( !v7 )
        v8 = v32;
      v27 = __PAIR64__(HIDWORD(v32), v8);
      x[1] = HIDWORD(v32) - 1;
      x[0] = v8 + (v7 != 0 ? -1 : 1);
    }
    if ( !SetForegroundWindow(*(HWND *)(a1 + 32)) )
      goto LABEL_33;
    if ( a2 )
    {
      if ( *(_BYTE *)(a1 + 248) )
        v9 = x[0] - 5;
      else
        v9 = x[0] + 5;
      SetCursorPos(v9, x[1] - 5);
    }
    v10 = (_RTL_CRITICAL_SECTION *)(a1 + 184);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 184));
    v11 = byte_180761F0C == 0;
    byte_180761F0C = 1;
    v12 = v11;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 184));
    if ( v12 )
    {
      v13 = *(_QWORD *)(a1 + 32);
      v14 = *(_QWORD *)(a1 + 232);
      hData = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      sub_180565D34(v14, v13, (int)x, 12, &hData);
      ThreadUILanguage = GetThreadUILanguage();
      v16 = sub_18005CB94(ThreadUILanguage);
      v17 = TrackPopupMenu(
              *(HMENU *)(a1 + 232),
              (v16 != 0 ? 0x8008 : 0) | 0x2122,
              x[0],
              x[1],
              0,
              *(HWND *)(a1 + 32),
              0LL);
      sub_1805664F8(*(_QWORD *)(a1 + 232), *(_QWORD *)(a1 + 32));
      if ( v17 <= 0 )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
      }
      else
      {
        v18 = a1 - 64;
        if ( v17 < 4000 )
        {
          sub_1803CB24C(v18, v17);
        }
        else
        {
          HIDWORD(v32) = x[1];
          DWORD2(v32) = x[0] + 1;
          *(_QWORD *)&v32 = *(_QWORD *)x - 0x100000000LL;
          sub_1803CB510(v18, (unsigned int)(v17 - 4000), &v32);
        }
        v6 = 0;
      }
      if ( v17 <= 0 && GetForegroundWindow() == *(HWND *)(a1 + 32) )
      {
        v20 = *(IUnknown **)(a1 - 56);
        v27 = 0LL;
        v21 = sub_180274C68((__int64 *)&v27);
        if ( IUnknown_QueryService(v20, &stru_180608888, &stru_1806087B8, (void **)v21) >= 0 )
          (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v27 + 24LL))(v27, 0xFFFFLL);
        sub_180008184((__int64 *)&v27);
      }
      EnterCriticalSection(v10);
      byte_180761F0C = 0;
      LeaveCriticalSection(v10);
      v22 = v29;
      for ( i = 0LL; i < v22; ++i )
      {
        v24 = *(HGDIOBJ **)(hData + 8 * i);
        if ( v24 )
        {
          sub_18030C070(v24);
          v22 = v29;
        }
      }
      sub_1801E312C((__int64)&hData);
      sub_1801E312C((__int64)&hData);
    }
    else
    {
      v6 = 0;
    }
  }
  if ( v6 != -2147483638 )
LABEL_33:
    v5 = v6;
  sub_1800A3830((__int64)v33, v5);
  v33[0] = off_180680F30;
  sub_1800A35D0((__int64)v33);
  sub_1800A3A40((__int64)v33);
  return (unsigned int)v6;
}
