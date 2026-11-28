/*
 * XREFs of sub_1802128FC @ 0x1802128FC
 * Callers:
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 *     sub_1802113AC @ 0x1802113AC (sub_1802113AC.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_180134EF4 @ 0x180134EF4 (sub_180134EF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_180210904 @ 0x180210904 (sub_180210904.c)
 *     sub_180210BDC @ 0x180210BDC (sub_180210BDC.c)
 *     sub_180210C24 @ 0x180210C24 (sub_180210C24.c)
 *     sub_180212DC0 @ 0x180212DC0 (sub_180212DC0.c)
 *     sub_1805478A4 @ 0x1805478A4 (sub_1805478A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802128FC(__int64 a1, IUnknown *a2, const WCHAR *a3, char a4, char a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  char v12; // al
  __int64 v13; // r8
  char v14; // r15
  char v15; // di
  __int64 v16; // rcx
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 *v19[2]; // [rsp+30h] [rbp-38h] BYREF

  v19[1] = (__int64 *)-2LL;
  if ( !(unsigned int)sub_180134EF4() )
  {
    v19[0] = 0LL;
    sub_180008184((__int64 *)v19);
    if ( a2 )
      v11 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 **))a2->__vftable[1].QueryInterface)(
              a2,
              0LL,
              &unk_1806A9940,
              &unk_1806A7580,
              v19);
    else
      v11 = sub_1805478A4(a3, v10, v19);
    v9 = v11;
    if ( v11 < 0 )
      goto LABEL_26;
    v12 = sub_180212DC0(v19[0]);
    v14 = v12;
    v15 = 1;
    if ( !a4 && v12 )
    {
LABEL_20:
      if ( v9 >= 0 && a2 )
      {
        if ( a4 || v14 )
          v15 = 0;
        v9 = sub_180210904(a2, v15);
      }
      goto LABEL_26;
    }
    v9 = sub_180210BDC(a1, 1, v13);
    if ( v9 < 0 )
    {
LABEL_26:
      sub_180008184((__int64 *)v19);
      return (unsigned int)v9;
    }
    if ( !AssocIsDangerous(a3) )
    {
LABEL_18:
      if ( v9 >= 0 )
      {
        v9 = sub_180210C24(a1, v19[0], a3, *(_BYTE *)(a1 + 58), a5);
        goto LABEL_20;
      }
      goto LABEL_26;
    }
    v9 = -2147024891;
    sub_1801FE354(0x80070005, &_ImageBase, 0x2CF1u);
    if ( a5 )
    {
      if ( (qword_18075F640 & 0x4000) != 0 )
      {
        v17 = (const EVENT_DESCRIPTOR *)&unk_18065AA50;
LABEL_16:
        sub_1800E847C(v16, v17, (const wchar_t *)a3);
      }
    }
    else if ( (qword_18075F640 & 0x4000) != 0 )
    {
      v17 = (const EVENT_DESCRIPTOR *)&unk_180659630;
      goto LABEL_16;
    }
    *(_DWORD *)(a1 + 64) = 1;
    goto LABEL_18;
  }
  v9 = -2147024891;
  *(_DWORD *)(a1 + 64) = 7;
  return (unsigned int)v9;
}
