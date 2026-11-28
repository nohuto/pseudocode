/*
 * XREFs of sub_180051ECC @ 0x180051ECC
 * Callers:
 *     sub_180051C38 @ 0x180051C38 (sub_180051C38.c)
 * Callees:
 *     sub_18004A24C @ 0x18004A24C (sub_18004A24C.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_1805952DC @ 0x1805952DC (sub_1805952DC.c)
 *     sub_180595308 @ 0x180595308 (sub_180595308.c)
 */

// Hidden C++ exception states: #wind=4
HKEY __fastcall sub_180051ECC(__int64 a1)
{
  int v1; // ebx
  WCHAR *v2; // rbx
  unsigned __int32 v3; // eax
  __int64 v4; // r8
  void *v5; // rcx
  HKEY v6; // rdi
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v10; // [rsp+48h] [rbp-28h] BYREF
  char v11; // [rsp+50h] [rbp-20h]
  LPCWSTR lpSubKey[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+68h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF
  HKEY phkResult; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+38h] BYREF

  v15 = a1;
  v9[1] = -2LL;
  v17 = OpenStateExplicit(-4LL);
  if ( !v17 )
  {
    sub_1805952DC(retaddr, 96LL);
LABEL_15:
    v1 = sub_1800B1F90();
    goto LABEL_4;
  }
  v9[0] = &v17;
  sub_1800CEB98(&v10, v9);
  LODWORD(v15) = 0;
  if ( !(unsigned int)GetSystemAppDataKey(v17, 0LL, 0LL, &v15) )
  {
    v1 = 0;
    if ( GetLastError() == 122 )
      goto LABEL_4;
    goto LABEL_15;
  }
  v1 = -2147418113;
LABEL_4:
  if ( v1 < 0 )
  {
    sub_180214728(retaddr, 109LL, "shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp", (unsigned int)v1);
    sub_18014B608("vector<T> too long");
  }
  *(_OWORD *)lpSubKey = 0LL;
  v13 = 0LL;
  if ( (_DWORD)v15 )
    sub_18004A24C((__int64)lpSubKey, (unsigned int)v15);
  hKey = 0LL;
  v2 = (WCHAR *)lpSubKey[0];
  if ( !(unsigned int)GetSystemAppDataKey(v17, &hKey, lpSubKey[0], &v15) )
  {
    v3 = sub_1805952DC(retaddr, 117LL);
    goto LABEL_19;
  }
  phkResult = 0LL;
  v3 = RegOpenKeyExW(hKey, v2, 0, 0x20019u, &phkResult);
  v5 = retaddr;
  if ( v3 )
  {
LABEL_19:
    sub_180595308(v5, 121LL, v4, v3);
    JUMPOUT(0x1801CD848LL);
  }
  v6 = phkResult;
  phkResult = 0LL;
  sub_1800B1F58(&phkResult);
  sub_1800B1F58(&hKey);
  if ( v2 )
  {
    operator delete(v2);
    *(_OWORD *)lpSubKey = 0LL;
    v13 = 0LL;
  }
  if ( v11 )
  {
    v11 = 0;
    CloseState(*v10);
  }
  return v6;
}
