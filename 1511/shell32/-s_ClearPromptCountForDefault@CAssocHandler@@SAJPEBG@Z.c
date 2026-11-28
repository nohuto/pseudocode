/*
 * XREFs of ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x18028E3AC
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180295D58 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18028E180 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x18028E544 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

__int64 __fastcall CAssocHandler::s_ClearPromptCountForDefault(unsigned __int16 *a1)
{
  int PromptCountAndKey; // esi
  __int64 v3; // rdi
  signed int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned int v8; // [rsp+28h] [rbp-D8h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v12; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v13[264]; // [rsp+50h] [rbp-B0h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  PromptCountAndKey = AssocElemCreateForClass(
                        (__int64)&CLSID_AssocProgidElementIgnoreUnknown,
                        a1,
                        (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        &v10);
  if ( PromptCountAndKey >= 0 )
  {
    v12 = 0LL;
    v3 = v10;
    CoTaskMemFree(0LL);
    PromptCountAndKey = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v3 + 24LL))(
                          v3,
                          458756LL,
                          0LL,
                          &v12);
    if ( PromptCountAndKey >= 0 )
    {
      PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(v12, a1, (unsigned int *)&pv, &hKey, v13, v8);
      if ( PromptCountAndKey >= 0 )
      {
        if ( (unsigned int)((_DWORD)pv - 1) <= 0xFFFFFFFD )
        {
          v4 = SHRegSetDWORDW(hKey, 0LL, v13, 0);
          pv = 0LL;
          v5 = v10;
          PromptCountAndKey = v4;
          CoTaskMemFree(0LL);
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 35061768LL,
                 0LL,
                 &pv) >= 0 )
            CAssocHandler::s_AdjustPromptCount(a1, (const WCHAR *)pv, v6, (ASSOC_FILTER)4096);
          CoTaskMemFree(pv);
        }
        RegCloseKey(hKey);
      }
    }
    CoTaskMemFree(v12);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  return (unsigned int)PromptCountAndKey;
}
