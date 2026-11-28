/*
 * XREFs of ?GetPropertyKeysFromChangeArray@@YAJPEAUIPropertyChangeArray@@AEAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x18023F4EC
 * Callers:
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x180240340 (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QEAAJ_K0@Z @ 0x18024009C (-_EnsureCapacity@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_tagproperty.c)
 */

__int64 __fastcall GetPropertyKeysFromChangeArray(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v7; // esi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v4 < 0 )
  {
    v5 = 513LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\propapply.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
         a2,
         v13);
  if ( v4 < 0 )
  {
    v5 = 514LL;
    goto LABEL_3;
  }
  v7 = 0;
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
             a1,
             v7,
             &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
             &v14);
      v4 = v8;
      if ( v8 < 0 )
        break;
      v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 32LL))(v14, &v15);
      v4 = v8;
      if ( v8 < 0 )
      {
        v12 = 520LL;
        goto LABEL_19;
      }
      v9 = a2[1];
      if ( v9 == a2[3] )
      {
        v4 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
               a2,
               v9 + 1);
        if ( v4 < 0 )
        {
          v11 = (unsigned int)v4;
          v12 = 521LL;
          goto LABEL_20;
        }
      }
      ++a2[1];
      v10 = *a2 + 4 * (5LL * a2[1] - 5);
      if ( v10 )
      {
        *(_OWORD *)v10 = v15;
        *(_DWORD *)(v10 + 16) = v16;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      if ( ++v7 >= v13 )
        return 0LL;
    }
    v12 = 518LL;
LABEL_19:
    v11 = (unsigned int)v8;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\propapply.cpp",
      (const char *)v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    return (unsigned int)v4;
  }
  return 0LL;
}
