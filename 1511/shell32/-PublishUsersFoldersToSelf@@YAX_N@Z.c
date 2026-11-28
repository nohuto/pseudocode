/*
 * XREFs of ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x180562FD8
 * Callers:
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180370030 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_CreateUserFoldersObjectCollection@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18056331C (-_CreateUserFoldersObjectCollection@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall PublishUsersFoldersToSelf(const struct _GUID *a1)
{
  int v1; // eax
  LPVOID SecuritySet; // [rsp+48h] [rbp+10h] BYREF
  void *v3; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)_CreateUserFoldersObjectCollection(a1, &v3) >= 0 )
  {
    if ( CoCreateInstance(
           &GUID_cff9990b_6414_43f1_a526_14ea5eeafbda,
           0LL,
           1u,
           &GUID_559b1911_d3af_486e_b8bc_242b24df0114,
           &SecuritySet) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *))(*(_QWORD *)SecuritySet + 72LL))(SecuritySet, 0LL, v3);
      if ( v1 < 0
        && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x18u,
          (__int64)&WPP_ade4458d796823820d0a1b5b5047e754_Traceguids,
          v1);
      }
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, void *))(*(_QWORD *)SecuritySet + 80LL))(SecuritySet, 0LL, v3) < 0
        && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x19u,
          (__int64)&WPP_ade4458d796823820d0a1b5b5047e754_Traceguids,
          L"publish");
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
