/*
 * XREFs of ?SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18057918C
 * Callers:
 *     ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x180578E6C (-GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     LocalFree_0 @ 0x1801666D0 (LocalFree_0.c)
 */

__int64 __fastcall SHFindConnectedUserBySid(const unsigned __int16 *a1, struct _GUID *a2, void **a3)
{
  HRESULT Instance; // esi
  __int64 v5; // rbx
  __int64 LengthSid; // rdi
  __int64 *SecuritySet; // [rsp+58h] [rbp+10h] BYREF
  PSID Sid; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  SecuritySet = (__int64 *)a2;
  *a3 = 0LL;
  if ( ConvertStringSidToSidW(a1, &Sid) )
  {
    Instance = CoCreateInstance(
                 &GUID_40afa0b6_3b2f_4654_8c3f_161de85cf80e,
                 0LL,
                 1u,
                 &GUID_9ec044bc_b01d_4c18_8634_59bd3ff5dcc1,
                 (LPVOID *)&SecuritySet);
    if ( Instance >= 0 )
    {
      v5 = *SecuritySet;
      LengthSid = GetLengthSid(Sid);
      Instance = (*(__int64 (__fastcall **)(__int64 *, PSID, __int64, __int64 *))(v5 + 56))(
                   SecuritySet,
                   Sid,
                   LengthSid,
                   &v10);
      if ( Instance >= 0 )
      {
        Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v10)(
                     v10,
                     &GUID_9d5f2149_de8c_45f2_b313_6587a04f771d,
                     a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64 *))(*SecuritySet + 16))(SecuritySet);
    }
    LocalFree_0(Sid);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Instance;
}
