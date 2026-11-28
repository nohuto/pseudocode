/*
 * XREFs of ?Add@?$SimpleList@VDesktopData@@@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1804D7198
 * Callers:
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1804D7280 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SimpleList<DesktopData>::Add(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v7; // rdx
  void *v8; // rcx
  __int64 v9; // rdx
  LPVOID v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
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
  if ( !v4 )
  {
    v5 = 41LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v7 )
  {
    v8 = *(void **)a1;
    v9 = v7 + 1;
    *(_QWORD *)(a1 + 16) = v9;
    v10 = CoTaskMemRealloc(v8, 8 * v9);
    *(_QWORD *)a1 = v10;
    if ( !v10 )
    {
      v5 = 46LL;
      goto LABEL_6;
    }
  }
  *(_QWORD *)(*(_QWORD *)a1 + 8LL * (*(_QWORD *)(a1 + 8))++) = *a2;
  return 0LL;
}
