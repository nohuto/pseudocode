/*
 * XREFs of ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18000C1D8
 * Callers:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18000B6D0 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _EnumerateGuids(struct IEnumGUID *a1, struct _DSA **a2)
{
  unsigned int v4; // edi
  int v5; // eax
  struct _DSA *v6; // rax
  int v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE pitem[16]; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(struct IEnumGUID *, __int64, _BYTE *, int *))a1->lpVtbl->Next)(a1, 1LL, pitem, &v8);
    if ( v5 < 0 )
      return (unsigned int)v5;
    if ( !v8 )
      goto LABEL_7;
    if ( !*a2 )
    {
      v6 = g_pfn_DSA_Create(16, 4);
      *a2 = v6;
      if ( !v6 )
      {
        v5 = -2147024882;
LABEL_7:
        if ( v5 >= 0 )
          return v4;
        return (unsigned int)v5;
      }
    }
    DSA_InsertItem(*a2, 0x7FFFFFFF, pitem);
  }
}
