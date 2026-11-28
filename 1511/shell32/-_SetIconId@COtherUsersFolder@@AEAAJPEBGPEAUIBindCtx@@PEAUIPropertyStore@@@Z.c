/*
 * XREFs of ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x1802D846C
 * Callers:
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x1802D74CC (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 * Callees:
 *     CalculateHashKey @ 0x180003F98 (CalculateHashKey.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z @ 0x18050FE44 (-GetHomeGroupUserTileCRC@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall COtherUsersFolder::_SetIconId(
        COtherUsersFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct IPropertyStore *a4)
{
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int HomeGroupUserTileCRC; // edi
  unsigned __int64 v11; // r9
  int v12; // edi
  LPVOID v13; // r10
  __int64 v15; // [rsp+20h] [rbp-50h]
  unsigned __int16 *v16; // [rsp+30h] [rbp-40h] BYREF
  __int16 v17; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-30h]
  unsigned __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  void *v20; // [rsp+58h] [rbp-18h] BYREF

  v19 = 0LL;
  if ( (int)GetObjectFromBindCtx(a3, L"ParseOriginalItem", &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v20) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int64 *))(*(_QWORD *)v20 + 152LL))(
           v20,
           &PKEY_ThumbnailCacheId,
           &v19);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v6 >= 0 )
    {
LABEL_9:
      v17 = 21;
      v18 = v19;
      return ((unsigned int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))a4->lpVtbl->SetValue)(
               a4,
               &PKEY_ThumbnailCacheId,
               &v17);
    }
  }
  v7 = -1LL;
  HomeGroupUserTileCRC = GetHomeGroupUserTileCRC(a2, &v16);
  if ( HomeGroupUserTileCRC >= 0 )
    goto LABEL_13;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a2, v11, v15, (char **)&v16);
  if ( v12 >= 0 )
  {
LABEL_13:
    do
      ++v7;
    while ( v16[v7] );
    v19 = CalculateHashKey(0x72A23FD019C234A3uLL, (unsigned __int8 *)v16, 2 * (int)v7);
    CoTaskMemFree(v13);
    goto LABEL_9;
  }
  return (unsigned int)v12;
}
