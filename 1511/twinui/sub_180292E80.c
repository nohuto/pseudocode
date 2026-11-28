/*
 * XREFs of sub_180292E80 @ 0x180292E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802934F4 @ 0x1802934F4 (sub_1802934F4.c)
 *     sub_1802A6018 @ 0x1802A6018 (sub_1802A6018.c)
 */

__int64 __fastcall sub_180292E80(__int64 a1)
{
  __int64 *ppv; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  int v5; // edx
  int v7; // r9d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF

  sub_1802934F4(a1 - 56);
  ppv = (__int64 *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 40) || !*(_BYTE *)(a1 + 56) )
    return 0LL;
  Instance = sub_1802A6018(*(_QWORD *)(a1 + 8), &hWnd);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 223;
    goto LABEL_5;
  }
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    sub_180008184(ppv);
    Instance = CoCreateInstance(&stru_1806A6F60, 0LL, 1u, &stru_1806B1DE0, (LPVOID *)ppv);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, dwProcessId, 8LL);
      v4 = Instance;
      if ( Instance >= 0 )
        return v4;
      v5 = 228;
    }
    else
    {
      v5 = 226;
    }
LABEL_5:
    sub_1800E45D0(
      (int)retaddr,
      v5,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      Instance);
    return v4;
  }
  return sub_180047FCC(
           (int)retaddr,
           225,
           (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
           v7);
}
