/*
 * XREFs of ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804F9D90
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1804F8AE4 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SharingUI::_GetDataFormatsQuery(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD **)(a1 + 432);
  v3 = *(_QWORD *)(a1 + 440);
  v5 = 0LL;
  v6 = (unsigned __int64)(8 * v3 + 7) >> 3;
  if ( v2 > &v2[v3] )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             a2,
             (__int64)L"%s%s,",
             L"shareTargetDataFormat-",
             *v2);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A6,
          (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
          (const char *)(unsigned int)v7);
      ++v2;
      ++v5;
    }
    while ( v5 != v6 );
  }
  return 0LL;
}
