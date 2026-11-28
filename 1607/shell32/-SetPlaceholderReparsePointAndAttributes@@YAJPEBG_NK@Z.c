/*
 * XREFs of ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x18046450C
 * Callers:
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1804638F8 (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z @ 0x18040AB08 (-SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z.c)
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1804638F8 (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180464664 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 */

__int64 __fastcall SetPlaceholderReparsePointAndAttributes(wchar_t *a1, bool a2)
{
  int v3; // ebx
  void *v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = CreateFileWithUsnSourceInfo(a1, 0x40000000u, 3u, 0LL, 3, 0x200080u, 0LL, 0, 8u, &v5);
  if ( v3 >= 0 )
  {
    v3 = SetPlaceholderReparsePointByHandle(v5, a2, 8u);
    if ( v3 >= 0 )
      v3 = SetFileAttributesWithUsnSourceInfoByHandle(v5, a2 ? 0x1006 : 0, 4102, 8u);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v5);
  return (unsigned int)v3;
}
