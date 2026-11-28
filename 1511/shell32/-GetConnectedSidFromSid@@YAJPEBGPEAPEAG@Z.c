/*
 * XREFs of ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x180578E6C
 * Callers:
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x180388610 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18057918C (-SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1805792A0 (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetConnectedSidFromSid(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  const struct _GUID *v4; // rdx
  HRESULT Instance; // esi
  struct IPropertyStore *v7; // [rsp+58h] [rbp+10h] BYREF
  void *v8; // [rsp+60h] [rbp+18h] BYREF
  struct IIdentityStore *SecuritySet; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
               (LPVOID *)&SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = SHFindConnectedUserBySid(a1, v4, &v8);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, struct IPropertyStore **))(*(_QWORD *)v8 + 24LL))(v8, &v7);
      if ( Instance >= 0 )
      {
        Instance = _GetConnectedSidFromPropertyStore(v7, SecuritySet, a2);
        ((void (__fastcall *)(struct IPropertyStore *))v7->lpVtbl->Release)(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ((void (__fastcall *)(struct IIdentityStore *))SecuritySet->lpVtbl->Release)(SecuritySet);
  }
  return (unsigned int)Instance;
}
