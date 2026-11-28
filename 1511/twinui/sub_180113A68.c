/*
 * XREFs of sub_180113A68 @ 0x180113A68
 * Callers:
 *     sub_1801136D0 @ 0x1801136D0 (sub_1801136D0.c)
 * Callees:
 *     sub_180113EE0 @ 0x180113EE0 (sub_180113EE0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

void __fastcall sub_180113A68(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  HRESULT v6; // ebx
  __int64 v7; // rdx
  HRESULT Extension; // eax
  PWSTR ppszOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-20h]
  PROPVARIANT propvar; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  PCWSTR ppszExt; // [rsp+90h] [rbp+30h] BYREF

  *a3 = a2;
  v3 = *a1;
  v10 = -1LL;
  v11 = -1LL;
  ppszOut = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v3 + 40))(a1, &xmmword_18060BF00, &propvar);
  if ( v6 < 0
    || (!propvar.vt ? (v6 = -2147023728) : (v6 = PropVariantToStringAlloc(&propvar, &ppszOut)),
        PropVariantClear(&propvar),
        v6 < 0) )
  {
    sub_180145174(retaddr, 1101LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v6);
  }
  else
  {
    v7 = v10;
    if ( v10 == -1 )
    {
      if ( ppszOut )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( ppszOut[v7] );
      }
      else
      {
        v7 = 0LL;
      }
      v10 = v7;
    }
    Extension = PathCchFindExtension(ppszOut, v7 + 1, &ppszExt);
    if ( Extension < 0 )
    {
      sub_180145174(retaddr, 1105LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)Extension);
    }
    else if ( *ppszExt
           && CompareStringOrdinal(ppszExt, 5, L".exe", 5, 1) != 2
           && CompareStringOrdinal(ppszExt, 5, L".msc", 5, 1) != 2 )
    {
      LODWORD(ppszExt) = SHCORE_130(55LL);
      *a3 = sub_180113EE0(a2, &ppszExt, 4LL);
    }
  }
  if ( ppszOut )
    CoTaskMemFree(ppszOut);
}
