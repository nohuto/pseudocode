/*
 * XREFs of sub_1803B1D00 @ 0x1803B1D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803B23A0 @ 0x1803B23A0 (sub_1803B23A0.c)
 *     sub_1803B24E4 @ 0x1803B24E4 (sub_1803B24E4.c)
 */

__int64 __fastcall sub_1803B1D00(__int64 a1, _QWORD *a2, _OWORD *a3, __int64 a4, __int64 a5, _DWORD *a6, _DWORD *a7)
{
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // r14
  __int64 v13; // rdi
  char v14; // al
  HWND v15; // rcx
  int v17; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-1Ch] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-10h] BYREF

  v9 = sub_1803A5120(a1, a2, a3, a4, a5, a6, a7);
  if ( v9 >= 0 )
  {
    sub_180008134((__int64 *)(a1 + 504), (__int64)a2);
    v12 = sub_1803B23A0(a1);
    if ( v12 )
    {
      v20[0] = 0LL;
      v13 = *(_QWORD *)(a1 + 216);
      sub_180008184(v20);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 56LL))(v13, v20) >= 0
        && (*(int (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)v20[0] + 80LL))(
             v20[0],
             L"Microsoft.Windows.Desktop",
             &v18) >= 0 )
      {
        v17 = 0;
        if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v20[0] + 368LL))(v20[0], v18, &v17) >= 0 )
        {
          if ( v17 )
          {
            v19 = 0;
            if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v20[0] + 96LL))(v20[0], v18, &v19) >= 0 )
            {
              if ( v19 )
                *(_DWORD *)(a1 + 208) = 1;
            }
          }
        }
      }
      sub_180008184(v20);
      v14 = 0;
    }
    else
    {
      v14 = 1;
    }
    LOBYTE(v11) = v12;
    LOBYTE(v10) = v14;
    sub_1803B24E4(a1, v10, v11);
    if ( !*(_QWORD *)(a1 + 496) )
    {
      *(_QWORD *)(a1 + 496) = SHCORE_188(sub_180117280, 0LL, 0LL, 0LL, 0LL, a1 + 488);
      v15 = *(HWND *)(a1 + 496);
      if ( v15 )
        SetWindowTextW(v15, L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
    }
  }
  return (unsigned int)v9;
}
