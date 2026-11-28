/*
 * XREFs of sub_1802025C0 @ 0x1802025C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802025C0(__int64 a1)
{
  unsigned int v1; // ebp
  int v3; // eax
  unsigned int v4; // ebx
  HWND v6; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 256);
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 104LL))(*(_QWORD *)(a1 + 184), v1);
    v4 = v3;
    if ( v3 < 0 )
    {
      sub_1800E45D0((int)retaddr, 53, (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v3);
      return v4;
    }
    *(_DWORD *)(a1 + 256) = 0;
  }
  sub_1800FCF00((volatile signed __int32 **)(a1 + 184));
  sub_1800CA7D0((__int64 *)(a1 + 128));
  v6 = *(HWND *)(a1 + 152);
  if ( v6 )
  {
    DestroyWindow(v6);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  return 0LL;
}
