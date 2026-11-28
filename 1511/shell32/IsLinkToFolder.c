/*
 * XREFs of IsLinkToFolder @ 0x1804FEC6C
 * Callers:
 *     GetRealLocation @ 0x1804FE5B8 (GetRealLocation.c)
 * Callees:
 *     SHGetTargetItem @ 0x180024A9C (SHGetTargetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsLinkToFolder(_anonymous_namespace_ *a1, _QWORD *a2)
{
  unsigned int v3; // ebp
  struct _ITEMIDLIST_ABSOLUTE *v4; // rdi
  int v6; // [rsp+48h] [rbp+10h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v7; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v3 = 0;
  if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *, __int64, int *))(*(_QWORD *)v7 + 48LL))(
           v7,
           0x20000000LL,
           &v6) >= 0
      && (v6 & 0x20000000) != 0 )
    {
      v3 = 1;
      if ( a2 )
      {
        v4 = v7;
        *a2 = v7;
        (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
    (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
