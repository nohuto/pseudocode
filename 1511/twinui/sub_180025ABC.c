/*
 * XREFs of sub_180025ABC @ 0x180025ABC
 * Callers:
 *     sub_180025A10 @ 0x180025A10 (sub_180025A10.c)
 *     sub_180280EBC @ 0x180280EBC (sub_180280EBC.c)
 *     sub_1802810E4 @ 0x1802810E4 (sub_1802810E4.c)
 * Callees:
 *     sub_180024440 @ 0x180024440 (sub_180024440.c)
 *     sub_180024660 @ 0x180024660 (sub_180024660.c)
 *     sub_180025644 @ 0x180025644 (sub_180025644.c)
 *     sub_180026EC0 @ 0x180026EC0 (sub_180026EC0.c)
 *     sub_180096BF0 @ 0x180096BF0 (sub_180096BF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE9AC @ 0x1801DE9AC (sub_1801DE9AC.c)
 */

__int64 sub_180025ABC(__int64 a1, int a2, tagPOINT a3, char a4, char a5, char a6, ...)
{
  int v6; // r13d
  unsigned int v8; // r12d
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD **); // rbx
  __int64 (__fastcall *v10)(_QWORD, void *, _QWORD **); // rdi
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 (__fastcall *v14)(_QWORD *, __int64, __int64, __int64, tagPOINT, char *, __int64 *); // rdi
  unsigned __int8 v15; // di
  int v16; // eax
  __int64 v17; // rdx
  HWND v18; // rcx
  int v19; // r12d
  __int64 (__fastcall *v20)(_DWORD, int, _DWORD, _DWORD, int); // rdi
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // r15
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(_QWORD *, __int64); // rdi
  int v27; // eax
  __int64 v28; // rdi
  _QWORD *v29; // rdi
  int v31; // [rsp+48h] [rbp-39h] BYREF
  int v32; // [rsp+4Ch] [rbp-35h]
  __int64 v33; // [rsp+50h] [rbp-31h] BYREF
  _QWORD *v34; // [rsp+58h] [rbp-29h] BYREF
  tagPOINT Point; // [rsp+60h] [rbp-21h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp-19h] BYREF
  char v37; // [rsp+D8h] [rbp+57h] BYREF
  int v38; // [rsp+E0h] [rbp+5Fh]
  tagPOINT v39; // [rsp+E8h] [rbp+67h]
  char v40; // [rsp+F0h] [rbp+6Fh]

  v40 = a4;
  v39 = a3;
  v38 = a2;
  LOBYTE(v6) = 0;
  v8 = 0;
  v32 = v6;
  if ( *(_BYTE *)(a1 + 147) )
    goto LABEL_36;
  v9 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 8);
  v34 = 0LL;
  v10 = **v9;
  if ( (char *)v10 == (char *)sub_180096BF0 )
    v11 = sub_180096BF0(v9, &unk_1805EED30, &v34);
  else
    v11 = v10(v9, &unk_1805EED30, &v34);
  v8 = v11;
  if ( v11 >= 0 )
  {
    v33 = 0LL;
    v14 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64, tagPOINT, char *, __int64 *))(*v34 + 56LL);
    if ( (char *)v14 == (char *)sub_180024660 )
    {
      v15 = a5;
      v16 = sub_180024660(
              (__int64)v34,
              (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))(a1 + 16),
              a6,
              a5,
              v39,
              &v37,
              &v33);
    }
    else
    {
      LOBYTE(v13) = a5;
      LOBYTE(v12) = a6;
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v14)(
              v34,
              a1 + 16,
              v12,
              v13,
              v39,
              &v37,
              &v33);
      v15 = a5;
    }
    v8 = v16;
    if ( v16 >= 0 )
    {
      if ( v37 )
      {
        *(_BYTE *)(a1 + 152) = 1;
      }
      else
      {
        v18 = *(HWND *)(a1 + 136);
        Point = v39;
        ClientToScreen(v18, &Point);
        v31 = 0;
        if ( v40 )
        {
          v19 = v15;
          v20 = *(__int64 (__fastcall **)(_DWORD, int, _DWORD, _DWORD, int))(*(_QWORD *)v33 + 24LL);
          v21 = v20 == sub_180026EC0
              ? sub_180026EC0(v33, v38, Point.x, (unsigned int)&v31, v19)
              : v20(v33, v38, Point, &v31, v19);
          v8 = v21;
          if ( v21 >= 0 )
          {
            v23 = v33;
            if ( *(_QWORD *)(a1 + 96) != v33 )
            {
              v24 = v33;
              if ( v33 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
                v23 = v33;
              }
              v25 = *(_QWORD *)(a1 + 96);
              *(_QWORD *)(a1 + 96) = v24;
              if ( v25 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                v23 = v33;
              }
            }
            if ( (v31 & 1) != 0 )
            {
              v26 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*v34 + 72LL);
              if ( (char *)v26 == (char *)sub_180024440 )
                v27 = sub_180024440(v34, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))(a1 + 16), v22);
              else
                v27 = v26(v34, a1 + 16);
              if ( v27 >= 0 )
              {
                sub_180025644(a1, 1);
                if ( !*(_QWORD *)(a1 + 168) )
                  *(_QWORD *)(a1 + 168) = SetTimer(*(HWND *)(a1 + 136), 1uLL, 0xC8u, 0LL);
                *(_BYTE *)(a1 + 150) = 0;
                *(_DWORD *)(a1 + 196) = 0x80000000;
                *(_DWORD *)(a1 + 192) = 0x80000000;
                GetAsyncKeyState(1);
                GetAsyncKeyState(2);
                GetAsyncKeyState(4);
                if ( !*(_QWORD *)(a1 + 112) )
                  IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6C08, &stru_1805F6C18, (void **)(a1 + 112));
                v28 = *(_QWORD *)(a1 + 112);
                if ( v28 )
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 136LL))(v28, 0LL);
              }
              v23 = v33;
            }
            LOBYTE(v6) = v32;
            if ( (v31 & 2) != 0 )
              LOBYTE(v6) = 1;
            *(_BYTE *)(a1 + 147) = 1;
LABEL_32:
            if ( v23 )
            {
              v33 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
            goto LABEL_34;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 152) || (*(int (__fastcall **)(_QWORD *, __int64))(*v34 + 72LL))(v34, a1 + 16) >= 0 )
    {
      LOBYTE(v17) = 1;
      v8 = 0;
      sub_1801DE9AC(a1, v17);
      *(_BYTE *)(a1 + 150) = 1;
    }
    LOBYTE(v6) = v32;
    v23 = v33;
    goto LABEL_32;
  }
LABEL_34:
  v29 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v29 + 16LL))(v29);
  }
LABEL_36:
  if ( *(_BYTE *)(a1 + 147) && !*(_BYTE *)(a1 + 148) )
  {
    EventTrack.hwndTrack = *(HWND *)(a1 + 136);
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.dwHoverTime = 0;
    if ( (_BYTE)v6 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 148) = TrackMouseEvent(&EventTrack);
  }
  return v8;
}
