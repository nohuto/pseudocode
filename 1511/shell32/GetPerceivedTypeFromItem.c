/*
 * XREFs of GetPerceivedTypeFromItem @ 0x18014FBE8
 * Callers:
 *     GetShellFolderTypeFromItem @ 0x1800BA160 (GetShellFolderTypeFromItem.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetPerceivedType @ 0x18014FC68 (GetPerceivedType.c)
 */

__int64 __fastcall GetPerceivedTypeFromItem(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _DWORD *a2)
{
  int ParentAndChildIDListFromItem; // esi
  int PerceivedType; // eax
  void *v5; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a1,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v8,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    PerceivedType = GetPerceivedType(v8, pv);
    v5 = pv;
    *a2 = PerceivedType;
    CoTaskMemFree(v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
