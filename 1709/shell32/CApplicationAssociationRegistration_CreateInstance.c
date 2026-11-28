/*
 * XREFs of CApplicationAssociationRegistration_CreateInstance @ 0x18009FE50
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A6210 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationAssociationRegistration_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  return CApplicationAssociationRegistration::CreateInstance(a2, a3);
}
