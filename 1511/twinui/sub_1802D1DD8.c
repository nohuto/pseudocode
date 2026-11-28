/*
 * XREFs of sub_1802D1DD8 @ 0x1802D1DD8
 * Callers:
 *     sub_1802D1D5C @ 0x1802D1D5C (sub_1802D1D5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805034AC @ 0x1805034AC (sub_1805034AC.c)
 *     sub_180548160 @ 0x180548160 (sub_180548160.c)
 */

__int64 __fastcall sub_1802D1DD8(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  wchar_t *v8[4]; // [rsp+30h] [rbp-20h] BYREF
  char v9; // [rsp+78h] [rbp+28h] BYREF
  __int64 v10; // [rsp+80h] [rbp+30h] BYREF

  if ( a2 == -2147023293 || a2 == -2147009284 )
  {
    memset(v8, 0, 24);
    if ( !*(_BYTE *)(a1 + 112) || a2 == -2147009284 )
      v5 = sub_1800C5F00(
             v8,
             L"ms-windows-store:Remediation?PFN=%s&PN=%s&appId=%s&errorCode=%d&appxState=0",
             *(_QWORD *)(a1 + 40),
             *(_QWORD *)(a1 + 64),
             *(_QWORD *)(a1 + 88),
             -2147009284);
    else
      v5 = sub_1800C5F00(v8, L"ms-windows-store:InstallProgress?PFN=%s", *(_QWORD *)(a1 + 40));
    v4 = v5;
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      sub_180008184(&v10);
      v10 = 0LL;
      v4 = sub_1805034AC(v6, &unk_18063D008, dword_1806A93E0, &v10);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, wchar_t *))(*(_QWORD *)v10 + 24LL))(
               v10,
               7LL,
               a2,
               *(_QWORD *)(a1 + 88),
               v8[0]);
      sub_180008184(&v10);
    }
    sub_1800C57DC((__int64)v8);
  }
  else
  {
    return (unsigned int)sub_180548160(a2, 0LL, *(_QWORD *)(a1 + 88), &v9);
  }
  return (unsigned int)v4;
}
