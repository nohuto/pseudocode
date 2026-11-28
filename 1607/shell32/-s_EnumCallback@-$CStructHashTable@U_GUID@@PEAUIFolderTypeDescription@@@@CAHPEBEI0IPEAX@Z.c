/*
 * XREFs of ?s_EnumCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z @ 0x180103278
 * Callers:
 *     SHGetFolderTypeFromCanonicalName @ 0x180103150 (SHGetFolderTypeFromCanonicalName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback(
        const struct _GUID *a1,
        __int64 a2,
        struct IFolderTypeDescription *const *a3,
        __int64 a4,
        __int64 a5)
{
  void *v6; // r8

  v6 = *(void **)(a5 + 8);
  if ( *(__int64 (__fastcall **)(const struct _GUID *, struct IFolderTypeDescription *const *, void *))a5 == _FindFolderTypeFromCanonicalNameCB )
    return _FindFolderTypeFromCanonicalNameCB(a1, a3, v6);
  else
    return (*(__int64 (__fastcall **)(const struct _GUID *, struct IFolderTypeDescription *const *, void *))a5)(
             a1,
             a3,
             v6);
}
