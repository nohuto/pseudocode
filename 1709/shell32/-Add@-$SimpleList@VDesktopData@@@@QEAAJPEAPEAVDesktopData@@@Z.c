/*
 * XREFs of ?Add@?$SimpleList@VDesktopData@@@@QEAAJPEAPEAVDesktopData@@@Z @ 0x180102980
 * Callers:
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1801028E0 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SimpleList<DesktopData>::Add(void **a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  char *v5; // rdx
  void *v6; // rcx
  void *v7; // rdx
  LPVOID v8; // rax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    *v4 = &DesktopData::`vftable';
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    v4[9] = 0LL;
    v4[10] = 0LL;
    *((_DWORD *)v4 + 22) = 0;
    *((_BYTE *)v4 + 92) = 0;
    v4[12] = 0LL;
    *((_DWORD *)v4 + 26) = 0;
    *((_BYTE *)v4 + 108) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( v4 )
  {
    v5 = (char *)a1[2];
    if ( a1[1] != v5
      || (v6 = *a1, v7 = v5 + 1, a1[2] = v7, v8 = CoTaskMemRealloc(v6, 8LL * (_QWORD)v7), (*a1 = v8) != 0LL) )
    {
      *((_QWORD *)*a1 + (_QWORD)a1[1]) = *a2;
      a1[1] = (char *)a1[1] + 1;
      return 0LL;
    }
    v10 = 46LL;
  }
  else
  {
    v10 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
