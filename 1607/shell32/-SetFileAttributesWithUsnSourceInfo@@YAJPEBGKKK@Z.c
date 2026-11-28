/*
 * XREFs of ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x18040AA6C
 * Callers:
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1804638F8 (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802DEED8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z @ 0x18040AB08 (-SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z.c)
 */

__int64 __fastcall SetFileAttributesWithUsnSourceInfo(
        const unsigned __int16 *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  HANDLE FileW; // rax
  signed int v7; // ebx
  void *v9; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  FileW = CreateFileW(a1, 0x180u, 0, 0LL, 3u, 0x2200000u, 0LL);
  v7 = ResultFromWin32Handle(FileW, &v9);
  if ( v7 >= 0 )
    v7 = SetFileAttributesWithUsnSourceInfoByHandle(v9, a2, 1u, a4);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v9);
  return (unsigned int)v7;
}
