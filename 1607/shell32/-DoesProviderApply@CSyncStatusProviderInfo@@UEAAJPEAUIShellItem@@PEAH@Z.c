/*
 * XREFs of ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x18055C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x18029A780 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 *     SHCreateFilterFromFullText @ 0x1802A2F00 (SHCreateFilterFromFullText.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::DoesProviderApply(
        CSyncStatusProviderInfo *this,
        struct IShellItem *a2,
        int *a3)
{
  struct _GUID *v3; // rdi
  int DoesItemMatchCondition; // ebx
  void *v7; // rbx
  __int64 v8; // rbx
  struct tagCONDITIONEVALPROPS *v9; // r8
  __int64 v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  void *v14; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-19h] BYREF
  int v16; // [rsp+60h] [rbp-9h]
  __int64 v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+88h] [rbp+1Fh]

  *a3 = 1;
  v3 = (struct _GUID *)((char *)this + 1104);
  DoesItemMatchCondition = 0;
  if ( *((_WORD *)this + 552) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    DoesItemMatchCondition = SHCreateFilterFromFullText(
                               (__int64)&PKEY_FullText,
                               v3,
                               (const unsigned __int16 *)v3,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               &v14);
    if ( DoesItemMatchCondition >= 0 )
    {
      v7 = v14;
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      DoesItemMatchCondition = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v13);
      if ( DoesItemMatchCondition >= 0 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
        DoesItemMatchCondition = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &v11);
        if ( DoesItemMatchCondition >= 0 )
        {
          v8 = v11;
          v12 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          DoesItemMatchCondition = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
                                     v8,
                                     8LL,
                                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v12);
          if ( DoesItemMatchCondition >= 0 )
          {
            memset_0(v15, 0, 0x48uLL);
            v15[0] = v12;
            v15[1] = v13;
            v17 = v11;
            v16 = 1;
            v18 = 1;
            DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct tagCONDITIONEVALINFO *)v15, a3, v9);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  }
  return (unsigned int)DoesItemMatchCondition;
}
