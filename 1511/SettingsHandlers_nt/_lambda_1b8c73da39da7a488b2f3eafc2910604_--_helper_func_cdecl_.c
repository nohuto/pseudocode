/*
 * XREFs of _lambda_1b8c73da39da7a488b2f3eafc2910604_::_helper_func_cdecl_ @ 0x18025B730
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x180040470 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

__int64 __fastcall lambda_1b8c73da39da7a488b2f3eafc2910604_::_helper_func_cdecl_(
        PINIT_ONCE a1,
        signed int *a2,
        PVOID *a3)
{
  BOOL ProfileType; // eax
  signed int v5; // eax
  DWORD v6; // ecx
  unsigned int v7; // r8d
  DWORD dwFlags; // [rsp+38h] [rbp+10h] BYREF

  ProfileType = GetProfileType(&dwFlags);
  v5 = ResultFromWin32Bool(ProfileType);
  v6 = dword_1803A7B60;
  v7 = 0;
  *a2 = v5;
  if ( v5 >= 0 )
    v6 = dwFlags;
  LOBYTE(v7) = v5 >= 0;
  dword_1803A7B60 = v6;
  return v7;
}
