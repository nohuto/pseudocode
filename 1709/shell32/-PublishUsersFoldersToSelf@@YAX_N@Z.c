/*
 * XREFs of ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x1804B4008
 * Callers:
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180335D50 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801B9AA4 (WPP_SF_Sd.c)
 *     ?_CreateUserFoldersObjectCollection@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B42C8 (-_CreateUserFoldersObjectCollection@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall PublishUsersFoldersToSelf(const struct _GUID *a1)
{
  int v1; // eax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  void *v3; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)_CreateUserFoldersObjectCollection(a1, &v3) >= 0 )
  {
    if ( CoCreateInstance(
           &GUID_cff9990b_6414_43f1_a526_14ea5eeafbda,
           0LL,
           1u,
           &GUID_559b1911_d3af_486e_b8bc_242b24df0114,
           &ppv) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *))(*(_QWORD *)ppv + 72LL))(ppv, 0LL, v3);
      if ( v1 < 0
        && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_651bd8b8b0f331e8e5c354195a3d6fb2_Traceguids,
          v1);
      }
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, void *))(*(_QWORD *)ppv + 80LL))(ppv, 0LL, v3) < 0
        && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_651bd8b8b0f331e8e5c354195a3d6fb2_Traceguids,
          L"publish");
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
