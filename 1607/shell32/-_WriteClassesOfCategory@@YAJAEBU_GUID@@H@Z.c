/*
 * XREFs of ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18030DCB8
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18030D610 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18030D7B0 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18030DC00 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x18030D7FC (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18030D95C (-_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18030DA0C (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

__int64 __fastcall _WriteClassesOfCategory(const struct _GUID *a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  const struct _GUID *v6; // r10
  int ComCatCacheKey; // eax
  HKEY v8; // rdi
  LSTATUS v9; // eax
  bool v10; // zf
  const WCHAR *v11; // rdx
  BYTE *v12; // rsi
  DWORD cbData; // [rsp+50h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  struct IEnumGUID *v17; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+78h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    v6 = a1;
    if ( a2 )
      v6 = 0LL;
    LOBYTE(v5) = a2 != 0;
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64, bool, const struct _GUID *, struct IEnumGUID **))(*(_QWORD *)ppv + 40LL))(
           ppv,
           v5,
           (unsigned __int64)a1 & -(__int64)(a2 != 0),
           a2 == 0,
           v6,
           &v17);
    if ( v4 >= 0 )
    {
      hKey = 0LL;
      v4 = _EnumerateGuids(v17, (struct _DSA **)&hKey);
      if ( v4 >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey);
        v8 = hKey;
        v4 = ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          hKey = 0LL;
          v9 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          v4 = v9;
          if ( v9 > 0 )
            v4 = (unsigned __int16)v9 | 0x80070000;
          if ( v4 >= 0 )
          {
            v4 = _ComCatCacheFromDSA((unsigned int *)v8, &lpData, &cbData);
            if ( v4 >= 0 )
            {
              v10 = a2 == 0;
              v11 = L"Implementing";
              v12 = lpData;
              if ( v10 )
                v11 = L"Requiring";
              v4 = RegSetValueExW(hKey, v11, 0, 3u, lpData, cbData);
              if ( v12 )
                CZeroInitNew::operator delete(v12);
            }
            RegCloseKey(hKey);
          }
        }
        if ( v8 )
          DSA_Destroy((HDSA)v8);
      }
      ((void (__fastcall *)(struct IEnumGUID *))v17->lpVtbl->Release)(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
