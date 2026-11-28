/*
 * XREFs of ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x1800AC400
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800AC630 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800AA948 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800AC560 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE134 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800BF608 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE_NETWORK_STATES@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802BDE68 (--$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE.c)
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x1802BEDA8 (-IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x1802BEF14 (-IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall GetUnavailableCloudFileItems(
        struct IShellItemArray *a1,
        __int64 a2,
        enum ItemUnavailabilityReason *a3,
        struct IShellItemArray **a4)
{
  unsigned int v4; // r14d
  int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // r12d
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // ebx
  int v20; // eax
  bool v21; // cl
  int v22; // eax
  int ppv; // [rsp+20h] [rbp-50h]
  _BYTE v24[8]; // [rsp+30h] [rbp-40h] BYREF
  enum ItemUnavailabilityReason *v25; // [rsp+38h] [rbp-38h]
  struct IShellItem *v26; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-24h] BYREF
  LPVOID v29; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = 0;
  v25 = a3;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v29 = 0LL;
  v7 = 0;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v29);
    v8 = CoCreateInstance(
           &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
           0LL,
           1u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v29);
    v9 = v8;
    if ( v8 < 0 )
    {
      v17 = 175LL;
      goto LABEL_47;
    }
  }
  v10 = 0;
  v11 = 0;
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v28);
  v9 = v8;
  if ( v8 < 0 )
  {
    v17 = 181LL;
    goto LABEL_47;
  }
  v12 = v28;
  v13 = 1000LL;
  if ( v28 >= 0x3E8 )
    v12 = 1000;
  v28 = v12;
  if ( !v12 )
  {
LABEL_13:
    v15 = v7 | 1;
    if ( v11 <= 1 )
      v15 = v7;
    if ( v11 <= 0 )
      goto LABEL_16;
    v19 = v15 | 4;
    if ( v10 <= 0 )
      v19 = v15;
    if ( (v19 & 0x20) != 0 )
    {
LABEL_43:
      if ( (v19 & 0x30) == 0
        || (*(_DWORD *)v25 = v19, !a4)
        || (v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))v29)(
                   v29,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a4),
            v9 = v8,
            v8 >= 0) )
      {
LABEL_16:
        v9 = 0;
        goto LABEL_17;
      }
      v17 = 263LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\cfutil.h",
        (const char *)(unsigned int)v8);
      goto LABEL_17;
    }
    v24[0] = 0;
    v27 = 0;
    v20 = wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>(v13, v24, &v27);
    if ( v20 >= 0 )
    {
      if ( v24[0] )
      {
        v21 = (v27 & 2) != 0;
        goto LABEL_40;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x96,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\cfutil.h",
        (const char *)(unsigned int)v20,
        ppv);
    }
    v21 = 1;
LABEL_40:
    v22 = v19 | 0x10;
    if ( v21 )
      v22 = v19;
    v19 = v22;
    goto LABEL_43;
  }
  while ( 1 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
            a1,
            v4,
            &v26);
    v9 = v14;
    if ( v14 < 0 )
      break;
    if ( (int)IShellItem_GetFilePlaceholderStatus(v26, &v27) >= 0 && (v27 & 8) != 0 )
    {
      if ( IShellItem_IsPartialCloudFilePlaceholder(v26) )
      {
        v7 |= (unsigned int)IShellItem_IsFolder(v26) != 0 ? 64 : 2;
        if ( (int)IShellItem_GetFileAttributes(v26, &v30) >= 0 && (v30 & 0x180000) == 0x80000 )
        {
          v7 |= 8u;
        }
        else if ( v29 )
        {
          v14 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)v29 + 40LL))(v29, v26);
          v9 = v14;
          if ( v14 < 0 )
          {
            v18 = 214LL;
            goto LABEL_33;
          }
        }
        if ( (v7 & 0x20) == 0 && !IShellItem_IsProviderConnected(v26) )
          v7 |= 0x20u;
        ++v11;
      }
      else
      {
        ++v10;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    if ( ++v4 >= v28 )
      goto LABEL_13;
  }
  v18 = 186LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v18,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\cfutil.h",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v29);
  return v9;
}
