/*
 * XREFs of sub_180132DB0 @ 0x180132DB0
 * Callers:
 *     sub_180132DA0 @ 0x180132DA0 (sub_180132DA0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180132E3C @ 0x180132E3C (sub_180132E3C.c)
 *     unknown_libname_6 @ 0x180132E58 (unknown_libname_6.c)
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180132DB0(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rcx
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hHandle; // [rsp+30h] [rbp+8h] BYREF
  HANDLE EventW; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellStartReadyEvent");
  unknown_libname_6(&hHandle, &EventW);
  if ( (((unsigned __int64)hHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    WaitForSingleObject(hHandle, 0x7530u);
    v2 = 0;
  }
  else
  {
    v2 = -2147417824;
    sub_1800E45D0((int)retaddr, 232, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", -2147417824);
  }
  sub_180132E3C(&hHandle);
  v4 = sub_18013F7AC(v3, v1, 5LL);
  if ( v4 < 0 )
    sub_180145174(retaddr, 228LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v4);
  return v2;
}
