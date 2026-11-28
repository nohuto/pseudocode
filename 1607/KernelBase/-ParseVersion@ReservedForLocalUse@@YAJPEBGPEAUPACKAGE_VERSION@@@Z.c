/*
 * XREFs of ?ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z @ 0x1800152F8
 * Callers:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180013DD0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     ?ParseVersionField@ReservedForLocalUse@@YAJGPEBGPEAGPEAI@Z @ 0x180015378 (-ParseVersionField@ReservedForLocalUse@@YAJGPEBGPEAGPEAI@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::ParseVersion(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        struct PACKAGE_VERSION *a3)
{
  __int64 result; // rax
  __int16 v5; // dx
  ReservedForLocalUse *v6; // rcx
  __int16 v7; // dx
  ReservedForLocalUse *v8; // rcx
  __int16 v9; // dx
  unsigned int *v10; // [rsp+20h] [rbp-8h]
  unsigned int *v11; // [rsp+20h] [rbp-8h]
  unsigned int *v12; // [rsp+20h] [rbp-8h]
  unsigned int *v13; // [rsp+20h] [rbp-8h]
  unsigned __int16 v14; // [rsp+30h] [rbp+8h] BYREF

  result = ReservedForLocalUse::ParseVersionField(
             (ReservedForLocalUse *)0x2E,
             (unsigned __int16)this,
             a2 + 3,
             &v14,
             v10);
  if ( !(_DWORD)result )
  {
    result = ReservedForLocalUse::ParseVersionField(v6, v5 + 2 * v14, a2 + 2, &v14, v11);
    if ( !(_DWORD)result )
    {
      result = ReservedForLocalUse::ParseVersionField(v8, v7 + 2 * v14, a2 + 1, &v14, v12);
      if ( !(_DWORD)result )
        return ReservedForLocalUse::ParseVersionField((ReservedForLocalUse *)0x5F, v9 + 2 * v14, a2, &v14, v13);
    }
  }
  return result;
}
