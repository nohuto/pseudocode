/*
 * XREFs of ?CreateShellItemArrayFromAliasNamespaces@@YAJIPEAPEAUIShellFolder@@PEAPEAUIShellItemArray@@@Z @ 0x1801E0B48
 * Callers:
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802F1E10 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateShellItemArrayFromAliasNamespaces(
        unsigned int a1,
        struct IShellFolder **a2,
        struct IShellItemArray **a3)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int i; // edi
  __int64 v12; // rbx
  unsigned int v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = 0LL;
  v16 = 0LL;
  v5 = a1;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  v6 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (_DWORD)v5 )
    {
      v9 = v5;
      do
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        if ( ((__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
               *a2,
               &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
               &v18) >= 0 )
        {
          v15 = 0LL;
          v10 = v18;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v15) >= 0 )
          {
            v14 = 0;
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v14) >= 0 )
            {
              for ( i = 0; i < v14; ++i )
              {
                v17 = 0LL;
                v12 = v15;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
                if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, i, &v17) >= 0 )
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 40LL))(v16, v17);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        ++a2;
        --v9;
      }
      while ( v9 );
    }
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItemArray **))v16)(
           v16,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_18;
    }
    v8 = 6133LL;
  }
  else
  {
    v8 = 6104LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\util.cpp",
    (const char *)(unsigned int)v6);
LABEL_18:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  return v7;
}
