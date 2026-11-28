/*
 * XREFs of ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18000B6D0
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x18000BAC0 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18000BCBC (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18003FAF0 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18000C090 (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x18000C114 (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18000C1D8 (-_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _WriteClassesOfCategory(const struct _GUID *a1, DWORD a2)
{
  int Instance; // esi
  unsigned int v5; // esi
  const struct _GUID *v6; // r12
  unsigned int v7; // r8d
  int ComCatCacheKey; // eax
  struct _DSA *v9; // rbx
  LSTATUS v10; // eax
  BYTE *v11; // rdi
  const WCHAR *v12; // rdx
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-98h] BYREF
  struct IEnumGUID *v18; // [rsp+78h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+88h] [rbp-80h] BYREF

  cbData[1] = a2;
  Instance = CoCreateInstance(
               &CLSID_StdComponentCategoriesMgr,
               0LL,
               1u,
               &GUID_0002e013_0000_0000_c000_000000000046,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v5 = 0;
    v6 = a1;
    if ( a2 )
      v6 = 0LL;
    LOBYTE(v5) = a2 != 0;
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, bool, const struct _GUID *, struct IEnumGUID **))(**(_QWORD **)SecuritySet + 40LL))(
                 *(_QWORD *)SecuritySet,
                 v5,
                 (unsigned __int64)a1 & -(__int64)(a2 != 0),
                 a2 == 0,
                 v6,
                 &v18);
    if ( Instance >= 0 )
    {
      hKey = 0LL;
      Instance = _EnumerateGuids(v18, (struct _DSA **)&hKey);
      if ( Instance >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey, v7);
        v9 = (struct _DSA *)hKey;
        Instance = ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          hKey = 0LL;
          v10 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          Instance = v10;
          if ( v10 > 0 )
            Instance = (unsigned __int16)v10 | 0x80070000;
          if ( Instance >= 0 )
          {
            Instance = _ComCatCacheFromDSA(v9, &lpData, cbData);
            if ( Instance >= 0 )
            {
              v11 = lpData;
              v12 = L"Implementing";
              if ( !cbData[1] )
                v12 = L"Requiring";
              Instance = RegSetValueExW(hKey, v12, 0, 3u, lpData, cbData[0]);
              if ( v11 )
                CZeroInitNew::operator delete(v11);
            }
            RegCloseKey(hKey);
          }
        }
        if ( v9 )
          DSA_Destroy(v9);
      }
      ((void (__fastcall *)(struct IEnumGUID *))v18->lpVtbl->Release)(v18);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
