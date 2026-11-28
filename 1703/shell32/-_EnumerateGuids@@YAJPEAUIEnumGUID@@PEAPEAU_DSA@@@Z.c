/*
 * XREFs of ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x180261990
 * Callers:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180261CD8 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _EnumerateGuids(struct IEnumGUID *a1, struct _DSA **a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  struct _DSA *v6; // rax
  int v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE pitem[16]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(struct IEnumGUID *, __int64, _BYTE *, int *))a1->lpVtbl->Next)(a1, 1LL, pitem, &v8);
    if ( v5 < 0 )
      return (unsigned int)v5;
    if ( !v8 )
      goto LABEL_8;
    if ( !*a2 )
    {
      v6 = g_pfn_DSA_Create(16, 4);
      *a2 = v6;
      if ( !v6 )
      {
        v5 = -2147024882;
LABEL_8:
        if ( v5 >= 0 )
          return v4;
        return (unsigned int)v5;
      }
    }
    DSA_InsertItem(*a2, 0x7FFFFFFF, pitem);
  }
}
