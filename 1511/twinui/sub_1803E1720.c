/*
 * XREFs of sub_1803E1720 @ 0x1803E1720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803E0CD0 @ 0x1803E0CD0 (sub_1803E0CD0.c)
 *     sub_1803E0F78 @ 0x1803E0F78 (sub_1803E0F78.c)
 *     sub_1803E18D0 @ 0x1803E18D0 (sub_1803E18D0.c)
 *     sub_1803E1980 @ 0x1803E1980 (sub_1803E1980.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E3F68 @ 0x1803E3F68 (sub_1803E3F68.c)
 *     sub_1803E40C4 @ 0x1803E40C4 (sub_1803E40C4.c)
 *     sub_1803E41C4 @ 0x1803E41C4 (sub_1803E41C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E1720(__int64 a1, __int64 a2, char a3)
{
  unsigned int v6; // esi
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h]
  _QWORD v14[40]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  v13 = -2LL;
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 152) )
    return 0LL;
  sub_1803E0CD0(v14, a2);
  if ( (a3 & 0x20) == 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      sub_1800A3830((__int64)v14, 0);
      goto LABEL_17;
    }
    sub_1803E1980(v14);
    v10 = sub_1803E41C4(a1 - 88, a2);
    goto LABEL_15;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v12) >= 0 )
  {
    v11 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56), &v11);
    if ( v12 )
    {
      if ( v9 >= 0 )
        sub_1803E18D0(v14, L"MonitorAdded", v11);
      v10 = sub_1803E3F68(a1 - 88, a2);
    }
    else
    {
      if ( v9 >= 0 )
        sub_1803E18D0(v14, L"MonitorRemoved", v11);
      v10 = sub_1803E40C4(a1 - 88, a2);
    }
LABEL_15:
    v6 = v10;
    goto LABEL_17;
  }
  sub_1803E327C(a1 - 88);
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v12);
  sub_1801E60AC((int)retaddr, 211, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v8);
LABEL_17:
  sub_1803E0F78(v14);
  return v6;
}
