/*
 * XREFs of sub_1803DC550 @ 0x1803DC550
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DC550(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // r9d
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF

  v11 = a1;
  if ( !GetWindowThreadProcessId(*(HWND *)(a2 + 40), (LPDWORD)&v11) )
    return sub_180047FCC(
             (int)retaddr,
             1338,
             (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v5);
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_1806A6F60, 0LL, 1u, &stru_1806B1DE0, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, (unsigned int)v11, a3);
    v8 = v7;
    if ( v7 >= 0 )
    {
      sub_180008184((__int64 *)(a2 + 48));
      sub_180007414(&ppv);
      *(_QWORD *)(a2 + 48) = ppv;
      v8 = 0;
      goto LABEL_9;
    }
    v9 = 1341;
  }
  else
  {
    v9 = 1340;
  }
  sub_1800E45D0(
    (int)retaddr,
    v9,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v7);
LABEL_9:
  sub_180008184((__int64 *)&ppv);
  return v8;
}
