/*
 * XREFs of sub_18044E0C8 @ 0x18044E0C8
 * Callers:
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 *     sub_18044EC30 @ 0x18044EC30 (sub_18044EC30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044E0C8(__int64 a1, HWND a2)
{
  __int64 *ppv; // rdi
  int v4; // r9d
  HRESULT Instance; // eax
  unsigned __int32 v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 144) )
  {
    ppv = (__int64 *)(a1 + 160);
    if ( !*(_QWORD *)(a1 + 160) )
    {
      if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
        return sub_180047FCC(
                 (int)retaddr,
                 374,
                 (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
                 v4);
      sub_180008184(ppv);
      Instance = CoCreateInstance(&stru_1806A6F60, 0LL, 1u, &stru_1806B1DE0, (LPVOID *)ppv);
      v7 = Instance;
      if ( Instance < 0 )
      {
        v8 = 375;
LABEL_7:
        sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", Instance);
        return v7;
      }
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)*ppv + 24LL))(
                   *ppv,
                   dwProcessId,
                   *(unsigned int *)(a1 + 144));
      v7 = Instance;
      if ( Instance < 0 )
      {
        v8 = 376;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
