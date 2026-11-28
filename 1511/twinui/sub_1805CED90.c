/*
 * XREFs of sub_1805CED90 @ 0x1805CED90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804D5B80 @ 0x1804D5B80 (sub_1804D5B80.c)
 *     sub_1805CE7F8 @ 0x1805CE7F8 (sub_1805CE7F8.c)
 */

__int64 __fastcall sub_1805CED90(
        __int64 a1,
        HWND a2,
        int a3,
        int (__fastcall ***a4)(_QWORD, __int128 *, __int64 *),
        __int64 a5,
        int (__fastcall ***a6)(_QWORD, _DWORD *, __int64 *))
{
  __int64 *v6; // r15
  __int64 v8; // rsi
  int v9; // esi
  __int64 v10; // rdi
  _QWORD *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  HWND v16; // [rsp+88h] [rbp+10h]
  int v17; // [rsp+90h] [rbp+18h]
  int (__fastcall ***v18)(_QWORD, __int128 *, __int64 *); // [rsp+98h] [rbp+20h]

  v18 = a4;
  v17 = a3;
  v16 = a2;
  v6 = (__int64 *)(a1 + 704);
  sub_180008184((__int64 *)(a1 + 704));
  (**a6)(a6, dword_1806D1CF0, v6);
  v8 = *v6;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 712));
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a1 + 712);
  if ( v9 >= 0 )
  {
    v15 = 0LL;
    v10 = *v6;
    sub_180008184(&v15);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v15);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v6 + 40LL))(*v6, a1 + 456);
      if ( v9 >= 0 )
      {
        v11 = (_QWORD *)(a1 + 728);
        v9 = sub_1805CE7F8(&v15, (__int64 *)(a1 + 728));
        if ( v9 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 40LL))(*v11, a1 + 460);
          if ( *(_DWORD *)(a1 + 456) == 8 )
          {
            v12 = *v11;
            sub_180008184((__int64 *)(a1 + 752));
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, __int64))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   8LL,
                   dword_180625378,
                   a1 + 752);
          }
          if ( v9 >= 0 )
          {
            v9 = sub_1804D5B80(a1, v16, v17, v18, a5, a6);
            if ( v9 >= 0 )
            {
              if ( (unsigned int)WinSqmIsOptedIn() )
              {
                v13 = *v6;
                sub_180008184((__int64 *)(a1 + 696));
                if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 56LL))(v13, a1 + 696) >= 0 )
                {
                  if ( *(_BYTE *)(a1 + 460) )
                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 696) + 24LL))(
                      *(_QWORD *)(a1 + 696),
                      *(_QWORD *)(a1 + 256),
                      *(unsigned int *)(a1 + 320));
                }
              }
            }
          }
        }
      }
    }
    sub_180008184(&v15);
  }
  return (unsigned int)v9;
}
