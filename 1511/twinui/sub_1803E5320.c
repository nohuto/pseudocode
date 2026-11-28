/*
 * XREFs of sub_1803E5320 @ 0x1803E5320
 * Callers:
 *     sub_1803E5E60 @ 0x1803E5E60 (sub_1803E5E60.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180143650 @ 0x180143650 (sub_180143650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E68E4 @ 0x1803E68E4 (sub_1803E68E4.c)
 *     sub_1803E690C @ 0x1803E690C (sub_1803E690C.c)
 */

__int64 __fastcall sub_1803E5320(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // eax
  HWND v9; // rax
  unsigned int v10; // eax
  int v11; // r9d
  int v12; // edx
  HWND WindowW; // rax
  unsigned int v14; // eax
  int v16; // eax
  int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  volatile signed __int32 *v21; // [rsp+50h] [rbp+30h] BYREF
  __int64 v22; // [rsp+60h] [rbp+40h] BYREF

  switch ( *((_DWORD *)a1 + 6) )
  {
    case 1:
      v21 = 0LL;
      sub_1800CA7D0((__int64 *)&v21);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, void *, volatile signed __int32 **))(*(_QWORD *)a2 + 24LL))(
              a2,
              2LL,
              &unk_1805FE0E8,
              &v21);
      v5 = v16;
      if ( v16 < 0 )
      {
        v17 = 329;
        goto LABEL_36;
      }
      v19 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, __int64, _QWORD))(*(_QWORD *)v21 + 48LL))(
              v21,
              a1[1],
              a1[2],
              0LL);
      v16 = sub_1803E690C(*((unsigned int *)a1 + 6), v19);
      v5 = v16;
      if ( v16 < 0 )
      {
        v17 = 330;
        goto LABEL_36;
      }
      goto LABEL_37;
    case 2:
      v21 = 0LL;
      sub_1800CA7D0((__int64 *)&v21);
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, void *, volatile signed __int32 **))(*(_QWORD *)a2 + 40LL))(
              a2,
              2LL,
              &unk_1805FE0E8,
              &v21);
      v5 = v16;
      if ( v16 < 0 )
      {
        v17 = 337;
LABEL_36:
        sub_1800E45D0(
          (int)retaddr,
          v17,
          (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          v16);
        goto LABEL_37;
      }
      v18 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 64LL))(v21);
      v16 = sub_1803E690C(*((unsigned int *)a1 + 6), v18);
      v5 = v16;
      if ( v16 < 0 )
      {
        v17 = 338;
        goto LABEL_36;
      }
LABEL_37:
      sub_1800CA7D0((__int64 *)&v21);
      return v5;
    case 3:
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      v14 = PostMessageW(WindowW, 0x579u, 3uLL, 0LL);
      if ( (unsigned int)sub_1803E68E4(*((unsigned int *)a1 + 6), v14) )
        return 0LL;
      v12 = 343;
      return sub_180047FCC(
               (int)retaddr,
               v12,
               (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v11);
    case 4:
      v9 = FindWindowW(L"Shell_TrayWnd", 0LL);
      v10 = PostMessageW(v9, 0x579u, 2uLL, 0LL);
      if ( (unsigned int)sub_1803E68E4(*((unsigned int *)a1 + 6), v10) )
        return 0LL;
      v12 = 347;
      return sub_180047FCC(
               (int)retaddr,
               v12,
               (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v11);
    case 5:
      v21 = 0LL;
      sub_180143650(&v21);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, volatile signed __int32 **))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &unk_18060BBF0,
             &v21);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)v21 + 48LL))(
               v21,
               a1[2],
               4LL,
               a1[4]);
        v4 = sub_1803E690C(*((unsigned int *)a1 + 6), v8);
        v5 = v4;
        if ( v4 >= 0 )
          goto LABEL_13;
        v6 = 354;
      }
      else
      {
        v6 = 353;
      }
      goto LABEL_12;
    case 6:
      v21 = 0LL;
      sub_180143650(&v21);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, volatile signed __int32 **))(*(_QWORD *)a2 + 40LL))(
             a2,
             1LL,
             &unk_18060BBF0,
             &v21);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v22 = *a1;
        v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v21 + 72LL))(v21, &v22);
        v5 = v4;
        if ( v4 >= 0 )
          goto LABEL_13;
        v6 = 363;
      }
      else
      {
        v6 = 361;
      }
      goto LABEL_12;
  }
  if ( *((_DWORD *)a1 + 6) != 7 )
    return 0LL;
  v21 = 0LL;
  sub_180143650(&v21);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, volatile signed __int32 **))(*(_QWORD *)a2 + 40LL))(
         a2,
         1LL,
         &unk_18060BBF0,
         &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 370;
LABEL_12:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp", v4);
    goto LABEL_13;
  }
  v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 64LL))(v21);
  v4 = sub_1803E690C(*((unsigned int *)a1 + 6), v7);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 371;
    goto LABEL_12;
  }
LABEL_13:
  sub_180143650(&v21);
  return v5;
}
