/*
 * XREFs of SHGetUIObjectOfItem @ 0x18002D740
 * Callers:
 *     SHGetUIObjectOf @ 0x18002D3D8 (SHGetUIObjectOf.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18004A0E4 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18017F310 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x1801FA658 (AssocGetDetailsOfPropKeyEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetUIObjectOfItem(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  unsigned int v7; // r9d
  __int64 v9; // rcx
  int v10; // edx
  char *v11; // r8
  char *v12; // r10
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  v13 = a2;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, _QWORD *, _QWORD, __int64))(*(_QWORD *)a1 + 80LL))(
         a1,
         a3,
         1LL,
         &v13,
         a4,
         0LL,
         a5);
  if ( v7 + 2147467263 <= 1 )
  {
    v10 = 0;
    v11 = (char *)&off_180505808;
    while ( 1 )
    {
      v9 = *a4 - **(_QWORD **)v11;
      if ( *a4 == **(_QWORD **)v11 )
        v9 = a4[1] - *(_QWORD *)(*(_QWORD *)v11 + 8LL);
      if ( !v9 )
        break;
      ++v10;
      v11 += 16;
      if ( v10 )
      {
        v12 = 0LL;
        goto LABEL_10;
      }
    }
    v12 = (char *)&off_180505808 + 16 * v10;
LABEL_10:
    if ( v12 && v7 + 2147467263 <= 1 )
      return (*((unsigned int (__fastcall **)(__int64, __int64, _QWORD *, __int64))v12 + 1))(a1, v13, a4, a5);
  }
  return v7;
}
