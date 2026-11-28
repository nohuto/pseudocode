/*
 * XREFs of ?s_EnumCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z @ 0x1800436C0
 * Callers:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x18004307C (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback(
        const struct _GUID *a1,
        __int64 a2,
        struct IFolderTypeDescription *const *a3,
        __int64 a4,
        __int64 (__fastcall **a5)(const struct _GUID *, struct IFolderTypeDescription *const *, void *))
{
  __int64 (__fastcall *v6)(const struct _GUID *, struct IFolderTypeDescription *const *, void *); // r8

  v6 = a5[1];
  if ( *a5 == _FindFolderTypeFromCanonicalNameCB )
    return _FindFolderTypeFromCanonicalNameCB(a1, a3, v6);
  else
    return (*a5)(a1, a3, v6);
}
