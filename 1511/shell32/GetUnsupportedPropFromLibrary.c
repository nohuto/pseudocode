/*
 * XREFs of GetUnsupportedPropFromLibrary @ 0x1804FE704
 * Callers:
 *     IsBasicLibrary @ 0x1804FE818 (IsBasicLibrary.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsAccessibleLibraryLocation @ 0x1804FE7F8 (IsAccessibleLibraryLocation.c)
 *     IsUnsupportedLocation @ 0x1804FF0A0 (IsUnsupportedLocation.c)
 */

__int64 __fastcall GetUnsupportedPropFromLibrary(__int64 *a1)
{
  __int64 v1; // rax
  int v3; // esi
  unsigned int v4; // ebp
  int v5; // r14d
  int v6; // r12d
  unsigned int v7; // r15d
  unsigned int v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v1 = *a1;
  v3 = 0;
  v4 = 1;
  v9 = 0;
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v1 + 104))(a1, &v9) >= 0 && v9 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 112))(a1, v7, &v10) >= 0 )
      {
        if ( (unsigned int)IsAccessibleLibraryLocation(v10) )
        {
          if ( (unsigned int)IsUnsupportedLocation(v10) )
            ++v5;
          ++v6;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      ++v7;
    }
    while ( v7 < v9 );
    if ( v5 == v6 )
    {
      return 3;
    }
    else
    {
      LOBYTE(v3) = v5 != 0;
      return (unsigned int)(v3 + 1);
    }
  }
  return v4;
}
