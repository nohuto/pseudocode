/*
 * XREFs of GetPerceivedTypeFromIDList @ 0x1804FBC2C
 * Callers:
 *     ?_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804294A0 (-_GetPerceivedType@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     GetPerceivedType @ 0x18014FC68 (GetPerceivedType.c)
 */

__int64 __fastcall GetPerceivedTypeFromIDList(const ITEMIDLIST *a1, _DWORD *a2)
{
  HRESULT v3; // esi
  int PerceivedType; // eax
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  v3 = SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v7, (LPCITEMIDLIST *)&v8);
  if ( v3 >= 0 )
  {
    PerceivedType = GetPerceivedType(v7, v8);
    v5 = v7;
    *a2 = PerceivedType;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v5)[2])(v5);
  }
  return (unsigned int)v3;
}
