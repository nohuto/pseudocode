/*
 * XREFs of ?GetPropertyKeysFromChangeArray@@YAJPEAUIPropertyChangeArray@@AEAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x1802EDA6C
 * Callers:
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x1802EE8C8 (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QEAAJ_K0@Z @ 0x1802EE64C (-_EnsureCapacity@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_tagproperty.c)
 */

__int64 __fastcall GetPropertyKeysFromChangeArray(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // esi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 521LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\propapply.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
         a2,
         v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 522LL;
    goto LABEL_3;
  }
  v8 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
             a1,
             v8,
             &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
             &v15);
      v5 = v9;
      if ( v9 < 0 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 32LL))(v15, &v16);
      v5 = v9;
      if ( v9 < 0 )
      {
        v13 = 528LL;
        goto LABEL_19;
      }
      v10 = a2[1];
      if ( v10 == a2[3] )
      {
        v5 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
               a2,
               v10 + 1);
        if ( (v5 & 0x80000000) != 0 )
        {
          v12 = v5;
          v13 = 529LL;
          goto LABEL_20;
        }
      }
      ++a2[1];
      v11 = *a2 + 4 * (5LL * a2[1] - 5);
      if ( v11 )
      {
        *(_OWORD *)v11 = v16;
        *(_DWORD *)(v11 + 16) = v17;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      if ( ++v8 >= v14 )
        return 0LL;
    }
    v13 = 526LL;
LABEL_19:
    v12 = (unsigned int)v9;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\propapply.cpp",
      (const char *)v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    return v5;
  }
  return 0LL;
}
