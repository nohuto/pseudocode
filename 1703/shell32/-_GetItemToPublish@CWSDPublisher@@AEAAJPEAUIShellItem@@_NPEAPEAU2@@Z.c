/*
 * XREFs of ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18032107C
 * Callers:
 *     ?_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x1803205A0 (-_AddDiscretionaryShareItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@PEAP.c)
 *     ?_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x180320740 (-_AddItem@CWSDPublisher@@AEAAJPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18000209C (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801B9284 (WPP_SF_S.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801D83A0 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x18031E860 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x18031FECC (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 *     ?_EnsureKnownFolderPaths@CWSDPublisher@@AEAAJXZ @ 0x180320B78 (-_EnsureKnownFolderPaths@CWSDPublisher@@AEAAJXZ.c)
 */

__int64 __fastcall CWSDPublisher::_GetItemToPublish(
        CWSDPublisher *this,
        struct IShellItem *a2,
        __int64 a3,
        struct IShellItem **a4)
{
  int v7; // ebx
  __int64 v8; // r8
  int Related; // eax
  int v10; // eax
  CPublishedItemsService *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rdx
  CPublishedItemsService *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = CWSDPublisher::_EnsureKnownFolderPaths((PWSTR *)this);
  if ( v7 >= 0 )
  {
    Related = GetRelatedItem<IIdentityName>(
                (__int64)a2,
                0LL,
                v8,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v19);
    v7 = Related;
    if ( Related >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v19 + 40LL))(
              v19,
              2147844096LL,
              &pszPath);
      v7 = v10;
      if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xBCu,
            (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
            v10);
        }
        goto LABEL_41;
      }
      if ( PathIsRootW(pszPath) )
      {
        v7 = -2147467259;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 )
        {
          goto LABEL_37;
        }
        v12 = 187;
LABEL_36:
        WPP_SF_S(*((_QWORD *)v11 + 12), v12, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, pszPath);
LABEL_37:
        CoTaskMemFree((LPVOID)pszPath);
LABEL_41:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        return (unsigned int)v7;
      }
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0xB5u,
          (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
          pszPath);
      }
      if ( PathIsPrefixW(*((LPCWSTR *)this + 140), pszPath) )
      {
        if ( !(unsigned int)IsLibrary(a2) )
        {
          v11 = WPP_GLOBAL_Control;
          v7 = -2147467259;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 )
          {
            goto LABEL_37;
          }
          v12 = 183;
          goto LABEL_36;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          v15 = 182;
LABEL_27:
          WPP_SF_S(*((_QWORD *)v14 + 12), v15, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, pszPath);
        }
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 48LL))(v19, 541065216LL, &v20) < 0
          || (v20 & 0x20000000) == 0
          || (v20 & 0x400000) != 0
          || CompareStringOrdinal(pszPath, -1, *((LPCWCH *)this + 141), -1, 1) != 2
          && PathIsPrefixW(*((LPCWSTR *)this + 141), pszPath) )
        {
          v7 = -2147467259;
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 )
          {
            goto LABEL_37;
          }
          v12 = 185;
          goto LABEL_36;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          v15 = 184;
          goto LABEL_27;
        }
      }
      v16 = MapLocalToNetworkItem(v19, v13, (void **)a4);
      v7 = v16;
      if ( v16 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xBAu,
            (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
            v16);
        }
      }
      else
      {
        TraceShellItem(&::pszPath, *a4, L" will be published.");
      }
      goto LABEL_37;
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xBDu,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        Related);
    }
  }
  return (unsigned int)v7;
}
