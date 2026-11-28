/*
 * XREFs of ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18021F550
 * Callers:
 *     HashAssociationForVersion @ 0x1800E10FC (HashAssociationForVersion.c)
 *     sub_180186F66 @ 0x180186F66 (sub_180186F66.c)
 *     sub_18056F16E @ 0x18056F16E (sub_18056F16E.c)
 *     sub_18056F17A @ 0x18056F17A (sub_18056F17A.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
}
