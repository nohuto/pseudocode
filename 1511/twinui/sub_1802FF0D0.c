/*
 * XREFs of sub_1802FF0D0 @ 0x1802FF0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1802524C4 @ 0x1802524C4 (sub_1802524C4.c)
 */

__int64 __fastcall sub_1802FF0D0(const FILETIME *a1, _QWORD *a2)
{
  __int64 dwHighDateTime; // rax
  int v4; // ebx
  int v5; // eax
  wchar_t *v7[3]; // [rsp+20h] [rbp-38h] BYREF
  _SYSTEMTIME v8; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  dwHighDateTime = (int)a1[4].dwHighDateTime;
  memset(v7, 0, sizeof(v7));
  if ( (_DWORD)dwHighDateTime == 7 )
  {
    if ( !FileTimeToSystemTime(a1 + 2, &v8) )
    {
      v4 = sub_1800B1F90();
      if ( v4 < 0 )
        goto LABEL_8;
    }
    v5 = sub_1800C5F00(v7, L"%d", v8.wYear);
  }
  else
  {
    v5 = sub_1801EF84C((__int64)v7, (HMODULE)&_ImageBase, (unsigned int)dword_1806B7BA8[dwHighDateTime]);
  }
  v4 = v5;
  if ( v5 >= 0 )
    v4 = sub_1802524C4((__int64 *)v7, a2);
LABEL_8:
  sub_1800C57DC((__int64)v7);
  return (unsigned int)v4;
}
