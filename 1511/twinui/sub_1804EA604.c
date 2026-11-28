/*
 * XREFs of sub_1804EA604 @ 0x1804EA604
 * Callers:
 *     sub_1804E9DD0 @ 0x1804E9DD0 (sub_1804E9DD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F6338 @ 0x1801F6338 (sub_1801F6338.c)
 *     sub_180206C30 @ 0x180206C30 (sub_180206C30.c)
 *     sub_1802B0FCC @ 0x1802B0FCC (sub_1802B0FCC.c)
 *     sub_1804E99B8 @ 0x1804E99B8 (sub_1804E99B8.c)
 */

__int64 __fastcall sub_1804EA604(__int64 a1, const WCHAR *a2, __int64 *a3, __int64 *a4)
{
  int ActivationFactory; // eax
  unsigned int v9; // ebx
  int v10; // edx
  HSTRING v11; // rbx
  __int64 *v12; // rax
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdi
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+3Ch] [rbp-C4h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+F0h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( !a2 )
    return 2147942487LL;
  memset(packageFamilyName, 0, 0x82uLL);
  memset(packageRelativeApplicationId, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 65;
  ActivationFactory = ParseApplicationUserModelId(
                        a2,
                        &packageFamilyNameLength,
                        packageFamilyName,
                        &packageRelativeApplicationIdLength,
                        packageRelativeApplicationId);
  v9 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v11 = *sub_180206C30(string, L"Windows.System.Launcher");
    sub_180008184(a3);
    ActivationFactory = RoGetActivationFactory(v11, &xmmword_18061FF30, a3);
    v9 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 286;
      goto LABEL_5;
    }
    v12 = (__int64 *)sub_1801F6338(string, L"Windows.System.LauncherOptions");
    ActivationFactory = sub_1804E99B8(*v12, a4);
    v9 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 287;
      goto LABEL_5;
    }
    v16 = 0LL;
    v13 = sub_1802B0FCC(a4, &v16);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v15 = v16;
      sub_1800B37D4((__int64)string, packageFamilyName);
      v13 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 56LL))(v15, string[0]);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v9 = 0;
        goto LABEL_16;
      }
      v14 = 290;
    }
    else
    {
      v14 = 289;
    }
    sub_1800E45D0(
      (int)retaddr,
      v14,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      v13);
LABEL_16:
    sub_180008184(&v16);
    return v9;
  }
  v10 = 284;
LABEL_5:
  sub_1800E45D0(
    (int)retaddr,
    v10,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
    ActivationFactory);
  return v9;
}
