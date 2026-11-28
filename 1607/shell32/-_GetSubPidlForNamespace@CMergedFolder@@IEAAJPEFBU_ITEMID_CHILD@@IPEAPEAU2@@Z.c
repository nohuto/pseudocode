/*
 * XREFs of ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18038B400
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803864C0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18038B2F8 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedFolder::_GetSubPidlForNamespace(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        LPVOID *a4)
{
  unsigned int v5; // edi
  unsigned int v9; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = 0;
  v9 = -2147024809;
  while ( (int)CMergedFolder::_GetSubPidl(this, a2, v5, &v12, 0LL, (struct _ITEMID_CHILD **)&pv, 0LL) >= 0 )
  {
    if ( v12 == a3 )
    {
      v9 = 0;
      *a4 = pv;
      return v9;
    }
    CoTaskMemFree(pv);
    ++v5;
  }
  return v9;
}
