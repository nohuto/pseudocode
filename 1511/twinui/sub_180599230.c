/*
 * XREFs of sub_180599230 @ 0x180599230
 * Callers:
 *     sub_1805986F0 @ 0x1805986F0 (sub_1805986F0.c)
 *     sub_180598A64 @ 0x180598A64 (sub_180598A64.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18054E314 @ 0x18054E314 (sub_18054E314.c)
 *     sub_18054F458 @ 0x18054F458 (sub_18054F458.c)
 *     sub_1805984E4 @ 0x1805984E4 (sub_1805984E4.c)
 */

__int64 __fastcall sub_180599230(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  IStream *v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h]
  __int64 v12; // [rsp+50h] [rbp-B0h]
  WCHAR v13[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  memset(v13, 0, 0x208uLL);
  if ( a2 )
  {
    v4 = sub_18004C07C(v13, 260LL, a2);
  }
  else
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD2u, Buffer, 260) - 1) > 0x103 )
      return (unsigned int)-2147024774;
    v4 = PathCchAddExtension(Buffer, 0x104uLL, L".png");
    if ( v4 < 0 )
      return (unsigned int)v4;
    ppszPath = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&ppszPath);
    v11 = -1LL;
    v12 = -1LL;
    v4 = SHGetKnownFolderPath(&stru_1806A9950, 0x8000u, 0LL, &ppszPath);
    if ( v4 >= 0 )
      v4 = sub_1805984E4(v13, v5, (const wchar_t *)Buffer, (__int64)ppszPath);
    sub_1800C57DC((__int64)&ppszPath);
  }
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v4 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      sub_180008184(&v9);
      v4 = sub_18054E314(ppv, a1, 2u, &v9);
      if ( v4 >= 0 )
      {
        v4 = sub_18054F458((IStream_vtbl *)ppv, v9, v6, v13, 0LL);
        if ( v4 >= 0 )
          SHELL32_940(3LL, v13);
      }
      sub_180008184(&v9);
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v4;
}
