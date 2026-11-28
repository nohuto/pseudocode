/*
 * XREFs of ?SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1802D70B0
 * Callers:
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x1802D74CC (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAUIPropertyStore@@@Z @ 0x1804A4E64 (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@P.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z @ 0x1802D8344 (-_IsExpectedCLSID@CPropVariant@@AEAA_NPEBQEBU_GUID@@IAEBU2@@Z.c)
 */

__int64 __fastcall CPropVariant::SetKnownObjectAsStream(
        CPropVariant *this,
        const struct _GUID *const *a2,
        __int64 a3,
        struct IUnknown *a4)
{
  HRESULT v6; // esi
  CPropVariant *v7; // rcx
  unsigned int v8; // r8d
  LPSTREAM v9; // rdi
  LPSTREAM ppstm; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID pv; // [rsp+38h] [rbp-18h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v12);
  if ( v6 >= 0 )
  {
    v6 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v12 + 24LL))(v12, &pv);
      if ( v6 >= 0 )
      {
        if ( CPropVariant::_IsExpectedCLSID(v7, a2, v8, &pv) )
        {
          v6 = IStream_Write(ppstm, &pv, 0x10u);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v12 + 48LL))(v12, ppstm, 1LL);
            if ( v6 >= 0 )
            {
              v6 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(
                     ppstm,
                     0LL,
                     0LL,
                     0LL,
                     0LL);
              if ( v6 >= 0 )
              {
                v9 = ppstm;
                *(_WORD *)this = 66;
                *((_QWORD *)this + 1) = v9;
                ((void (__fastcall *)(LPSTREAM))v9->lpVtbl->AddRef)(v9);
              }
            }
          }
        }
        else
        {
          v6 = -2147024809;
        }
      }
      ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v6;
}
