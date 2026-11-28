/*
 * XREFs of ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804FA05C
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1804F8AE4 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SharingUI::_GetFileExtensionsQuery(__int64 a1, _QWORD *a2)
{
  LPCWCH *v2; // rbx
  __int64 v3; // rax
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  LPCWCH v7; // rbp
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(LPCWCH **)(a1 + 464);
  v3 = *(_QWORD *)(a1 + 472);
  v5 = 0LL;
  v6 = (unsigned __int64)(8 * v3 + 7) >> 3;
  if ( v2 > &v2[v3] )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v7 = *v2;
      if ( CompareStringOrdinal(*v2, -1, L"*", -1, 0) != 2 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               a2,
               (__int64)L"%s%s,",
               L"shareTargetFileType-",
               v7);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x19B,
            (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
            (const char *)(unsigned int)v8);
      }
      ++v2;
      ++v5;
    }
    while ( v5 != v6 );
  }
  return 0LL;
}
