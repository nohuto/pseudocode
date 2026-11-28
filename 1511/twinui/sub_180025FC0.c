/*
 * XREFs of sub_180025FC0 @ 0x180025FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800251C0 @ 0x1800251C0 (sub_1800251C0.c)
 *     sub_18002627C @ 0x18002627C (sub_18002627C.c)
 *     sub_180026324 @ 0x180026324 (sub_180026324.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

LRESULT __fastcall sub_180025FC0(HWND hWnd, UINT Msg, WPARAM wParam, HRAWINPUT lParam)
{
  __int64 v4; // r12
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // r13
  _WORD *v11; // rax
  _WORD *v12; // rdi
  int v13; // eax
  int v14; // ecx
  unsigned int i; // r15d
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 (__fastcall ***v19)(); // rbx
  __int64 (__fastcall *v20)(); // rsi
  int v21; // r14d
  unsigned int pcbSize; // [rsp+30h] [rbp-40h] BYREF
  LONG MessageTime; // [rsp+34h] [rbp-3Ch] BYREF
  LONG v24; // [rsp+38h] [rbp-38h] BYREF
  __int128 v25; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v26; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v27; // [rsp+58h] [rbp-18h] BYREF
  __int128 v28; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int16 v29; // [rsp+A8h] [rbp+38h] BYREF

  v4 = 0LL;
  if ( Msg == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return 0LL;
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v10 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      if ( Msg != 255 )
        return DefWindowProcW(*(HWND *)(WindowLongPtrW + 144), Msg, wParam, (LPARAM)lParam);
      pcbSize = 24;
      if ( !GetRawInputData(lParam, 0x10000003u, 0LL, &pcbSize, 0x18u) )
      {
        v11 = operator new(pcbSize, (const struct std::nothrow_t *)&unk_1805F6980);
        v12 = v11;
        if ( v11 && GetRawInputData(lParam, 0x10000003u, v11, &pcbSize, 0x18u) )
        {
          v13 = *(_DWORD *)v12;
          if ( *(_DWORD *)v12 == 1 )
          {
            if ( *(_BYTE *)(v10 + 138) )
            {
              v29 = v12[15];
              if ( MapVirtualKeyW(v29, 0) )
              {
                v14 = *((_DWORD *)v12 + 8);
                if ( ((v14 - 256) & 0xFFFFFFFB) != 0 )
                {
                  if ( ((v14 - 257) & 0xFFFFFFFB) == 0 )
                  {
                    v26 = &v29;
                    MessageTime = GetMessageTime();
                    *(_QWORD *)&v25 = &MessageTime;
                    *((_QWORD *)&v25 + 1) = &v26;
                    v28 = v25;
                    if ( *(_QWORD *)(v10 + 120) )
                    {
                      for ( i = 0; i < *(_DWORD *)(v10 + 108); ++i )
                      {
                        v16 = *(_QWORD *)(v10 + 120) + 32LL * i;
                        if ( *(_DWORD *)v16 == 1
                          && (*(_BYTE *)(v16 + 12) & 2) != 0
                          && *(_DWORD *)v28 - *(_DWORD *)(v16 + 24) > 0 )
                        {
                          v19 = *(__int64 (__fastcall ****)())(v16 + 16);
                          *(_QWORD *)&v25 = 0LL;
                          v20 = **v19;
                          if ( v20 == sub_1800F47E0 )
                          {
                            *(_QWORD *)&v25 = 0LL;
                            v21 = sub_180117F00(v19, &xmmword_1805F6BE8);
                            if ( v21 >= 0 || (v21 = sub_18002627C(v19 + 2, &xmmword_1805F6BE8, &v25), v21 >= 0) )
                              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 8LL))(v25);
                          }
                          else
                          {
                            v21 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int128 *, __int128 *))v20)(
                                    v19,
                                    &xmmword_1805F6BE8,
                                    &v25);
                          }
                          if ( v21 >= 0 )
                            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v25 + 32LL))(
                              v25,
                              ***((unsigned __int16 ***)&v28 + 1));
                          sub_180008184((__int64 *)&v25);
                        }
                      }
                    }
                  }
                }
                else
                {
                  v27 = &v29;
                  v24 = GetMessageTime();
                  *(_QWORD *)&v28 = &v24;
                  *((_QWORD *)&v28 + 1) = &v27;
                  sub_1800251C0(v10 + 104, v17, (__int64)&v28);
                }
              }
            }
          }
          else if ( v13 )
          {
            if ( v13 == 2 && *(_BYTE *)(v10 + 136) )
              (*(void (__fastcall **)(_QWORD, _WORD *))(**(_QWORD **)(v10 + 128) + 24LL))(*(_QWORD *)(v10 + 128), v12);
          }
          else if ( *(_BYTE *)(v10 + 137) )
          {
            sub_180026324(v10, v12);
          }
        }
        operator delete(v12);
      }
      return v4;
    }
    else
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
  }
}
