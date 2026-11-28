/*
 * XREFs of ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x1804FD7D8
 * Callers:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180024428 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHAnimateWindowSize(HWND a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  LPVOID v6; // [rsp+40h] [rbp-18h] BYREF

  if ( CoCreateInstance(&CLSID_AnimateWindowSize, 0LL, 3u, &GUID_22e4c895_8ab9_40bb_b81a_001dd9b1f449, &v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, __int64, int, _DWORD, int))(*(_QWORD *)v6 + 24LL))(
               v6,
               a1,
               a2,
               a3,
               300,
               0,
               32778),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6),
        v4 < 0) )
  {
    SetWindowPos(a1, 0LL, 0, 0, a3, SHIDWORD(a3), 0x16u);
    return 0;
  }
  return (unsigned int)v4;
}
