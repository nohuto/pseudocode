/*
 * XREFs of sub_180349A00 @ 0x180349A00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 *     sub_1803498A8 @ 0x1803498A8 (sub_1803498A8.c)
 *     sub_180349F98 @ 0x180349F98 (sub_180349F98.c)
 *     sub_18034B2D4 @ 0x18034B2D4 (sub_18034B2D4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180349A00(
        __int64 a1,
        DirectUI::Element *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        _DWORD *a9)
{
  _QWORD *v13; // rax
  int v14; // ebx
  _QWORD *v15; // rcx
  __int64 v17; // rsi
  __int64 v18; // rsi
  struct DirectUI::Element *Parent; // rax
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v13 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v13 )
  {
    v13[1] = 0LL;
    LODWORD(v20) = 0;
    *v13 = off_180612C68;
    v13[2] = 0LL;
    v13[3] = 0LL;
    *((_DWORD *)v13 + 10) = 0;
    *((_DWORD *)v13 + 11) = 0;
    HIDWORD(v20) = 0;
    v13[6] = (unsigned int)v20;
  }
  *(_QWORD *)(a1 + 216) = v13;
  if ( !v13 )
  {
    v14 = -2147024882;
    goto LABEL_5;
  }
  v17 = 0LL;
  if ( a3 )
  {
    v14 = sub_180349F98(a3, &v20);
    if ( v14 < 0 )
      goto LABEL_5;
    v17 = v20;
  }
  GsDriverEntry_0(*(_QWORD *)(a1 + 216), a2);
  *(_QWORD *)(*(_QWORD *)(a1 + 216) + 16LL) = v17;
  v18 = a5;
  *(_QWORD *)(*(_QWORD *)(a1 + 216) + 24LL) = a4;
  *(_QWORD *)(*(_QWORD *)(a1 + 216) + 32LL) = v18;
  *(_DWORD *)(*(_QWORD *)(a1 + 216) + 40LL) = a6;
  *(_DWORD *)(*(_QWORD *)(a1 + 216) + 44LL) = a7;
  *(_QWORD *)(*(_QWORD *)(a1 + 216) + 48LL) = a8;
  Parent = DirectUI::Element::GetParent(a2);
  v14 = sub_18034B2D4(a1, Parent);
  if ( v14 < 0 || (v14 = sub_18034B2D4(a1, v18), v14 < 0) )
  {
LABEL_5:
    v15 = *(_QWORD **)(a1 + 216);
    if ( v15 )
    {
      sub_1803498A8(v15);
      *(_QWORD *)(a1 + 216) = 0LL;
    }
    return (unsigned int)v14;
  }
  if ( a9 )
    sub_18033EF98((__int64)a2, a9);
  return (unsigned int)v14;
}
