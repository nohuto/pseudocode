/*
 * XREFs of sub_1802DFD74 @ 0x1802DFD74
 * Callers:
 *     sub_1802D6FD0 @ 0x1802D6FD0 (sub_1802D6FD0.c)
 *     sub_1802D9E90 @ 0x1802D9E90 (sub_1802D9E90.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802DF8D4 @ 0x1802DF8D4 (sub_1802DF8D4.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551004 @ 0x180551004 (sub_180551004.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_1802DFD74(
        __int64 a1,
        HWND a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 (__fastcall ***a5)(_QWORD, const IID *, __int64 *),
        unsigned int a6,
        __int64 a7,
        IUnknown *a8)
{
  char v12; // al
  int v13; // r10d
  unsigned int v14; // esi
  char v15; // bl
  unsigned int v16; // edi
  __int64 v17; // r14
  void (__fastcall *v18)(__int64, __int64, __int64); // rbx
  __int64 v19; // r8
  int v20; // ebx
  _BYTE v22[24]; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v23[10]; // [rsp+68h] [rbp-50h] BYREF
  int v24; // [rsp+C0h] [rbp+8h] BYREF

  sub_180550F30(v22, a5);
  v12 = sub_180551730(v22);
  v13 = dword_180761BDC;
  v14 = 1;
  v15 = v12;
  if ( !dword_180761BDC )
  {
    if ( sub_180113F18(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
           (const WCHAR *)L"DesktopAppsAlwaysLaunchNewInstance",
           &v24) >= 0
      && v24 == 1 )
    {
      dword_180761BDC = 1;
      goto LABEL_7;
    }
    v13 = 2;
    dword_180761BDC = 2;
  }
  if ( v13 != 1 )
  {
LABEL_11:
    v16 = a6;
    goto LABEL_12;
  }
LABEL_7:
  if ( v15 )
    goto LABEL_11;
  v16 = a6;
  if ( !a6 )
    v16 = 2;
LABEL_12:
  *(_BYTE *)(a1 + 8) = 1;
  if ( v16 == 1 )
  {
    if ( v15 || !(unsigned __int8)sub_180551004(v22) )
      goto LABEL_18;
  }
  else if ( v16 == 2 && v15 )
  {
LABEL_18:
    v16 = 0;
  }
  v17 = a7;
  v18 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a7 + 64LL);
  if ( v16 == 1 )
  {
    v19 = 2LL;
  }
  else
  {
    if ( v16 == 2 )
    {
      v18(a7, 2LL, 3LL);
      goto LABEL_26;
    }
    v19 = 1LL;
  }
  v18(a7, 2LL, v19);
  if ( v16 == 1 )
    v14 = 13;
LABEL_26:
  v20 = sub_1805ABAD8(v14, v23);
  if ( v20 >= 0 )
  {
    v20 = sub_1802DF8D4((__int64 *)a1, a3, a5, a2, a4, v23, v16, v17, a8);
    if ( v20 >= 0 )
      sub_1800C58B0(a1 + 16, (__int64)a3, 0xFFFFFFFFFFFFFFFFuLL);
  }
  sub_1802D2AA0((__int64)v22);
  return (unsigned int)v20;
}
